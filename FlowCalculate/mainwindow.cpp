#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <math.h>


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->label_12->setText(tr("<font color='black'>m<sup>3</sup>/s"));
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_Calculate_clicked()
{
    expression = "0.1";
    QString pcWaterLevel1 =    ui->WaterLevel1   ->text();
    QString pcWaterLevel2 =    ui->WaterLevel2   ->text();
    QString pcSluiceOpening =  ui->SluiceOpening ->text();
    QString pcSluiceWidth =    ui->SluiceWidth   ->text();
    QString pcWeirHigh =       ui->WeirHigh      ->text();
    float dWaterLevel1   = pcWaterLevel1   .toDouble();
    float dWaterLevel2   = pcWaterLevel2   .toDouble();
    float dSluiceOpening = pcSluiceOpening .toDouble();
    float dSluiceWidth   = pcSluiceWidth   .toDouble();
    float dWeirHigh      = pcWeirHigh      .toDouble();

    int iDirection ;                //Ë®Á÷Á÷Ïò±êÖ¾Î»
    double dWaterHigh,dWaterLow ;   //ÉÏ¡¢ÏÂÓÎË®Í·h1 h2
    double dFlowRate =0;            //Á÷Á¿ Q

    //ÅÐ¶ÏÁ÷Ïò£¬²¢¼ÆËãÉÏÏÂÓÎË®Í·
    if(dWaterLevel1>dWaterLevel2)   //state 1 :ÉÏÓÎË®Î»½Ï¸ß
    {
        iDirection =1;              //flow direction :flow out Ë®Á÷Á÷³ö
        dWaterHigh = dWaterLevel1- dWeirHigh;       //ÉÏÓÎË®Í·h1 = Ë®Î»½Ï¸ßÒ»²à - Ñß¸ß h
        dWaterLow = dWaterLevel2- dWeirHigh;        //ÏÂÓÎË®Í·h2 = Ë®Î»½ÏµÍÒ»²à - Ñß¸ß h
    }
    else                            //state 2 :ÏÂÓÎË®Î»½Ï¸ß
    {
        iDirection =2;              //flow direction :flow in Ë®Á÷Á÷Èë
        dWaterHigh = dWaterLevel2- dWeirHigh;
        dWaterLow = dWaterLevel1- dWeirHigh;
    }

    //³öÁ÷ÐÎÊ½Ï¸·Ö¹²5ÖÖ£¬Õ¢ÃÅ¹Ø±Õ¡¢Õ¢¿××ÔÓÉ³öÁ÷¡¢Õ¢¿×ÑÍÃ»³öÁ÷¡¢Ñß×ÔÓÉ³öÁ÷¡¢ÑßÑÍÃ»³öÁ÷
    if (dSluiceOpening/dWaterHigh < 0.01||dWaterHigh <0)        //Õ¢ÃÅ¹Ø±Õ »ò Ë®Î»µÍÓÚÕ¢µ×
    {
        dFlowRate =0;
    }
    else if(dSluiceOpening/dWaterHigh <=0.65)   //Õ¢¿×³öÁ÷ £¬¸Ã²¿·ÖÊ¹ÓÃÄÏ¿ÆÔºËã·¨
    {
        double dCoefficientVC = 0.61+0.004*pow(73.224,dSluiceOpening/dWaterHigh);   //´¹ÏòÊÕËõÏµÊý ¦Å =0.61+0.004x73.224^(e/H)
        double dContractSectionDepth = dCoefficientVC*dSluiceOpening;               //ÊÕËõ¶ÏÃæË®Éî hc = ¦Å*e
        double dConjugateDepth =0.5*dContractSectionDepth*(sqrt(1+16*pow(0.97,2)*(dWaterHigh/dContractSectionDepth-1))-1);  //¹²éîË®Éî hc'' = 0.5hc((1+16(h1/hc-1)*0.97^2)^0.5-1)

        if (dWaterLow<=dConjugateDepth)     //Õ¢¿××ÔÓÉ³öÁ÷(h2 <= hc'')
        {
            double dFlowCoefficientM = 0.6-0.18*dSluiceOpening/dWaterHigh;          //m = 0.6 - 0.18*e/h
            double dParameter1       = sqrt(2*9.8*dWaterHigh);                      // (2gh1)^0.5

            dFlowRate =dFlowCoefficientM*dSluiceWidth*dSluiceOpening*dParameter1;   // Q = mbe(2gh1)^0.5
        }
        else                                    //Õ¢¿×ÑÍÃ»³öÁ÷
        {
            double dFlowCoefficientU = 0.76 - 0.15*(dWaterLow/dWaterHigh - 0.45);   // ¦Ì =0.76-0.15£¨h2/h1 -0.45£©
            double dParameter2       = sqrt(2*9.8*(dWaterHigh - dWaterLow));        // (2g(h1-h2))^0.5

            dFlowRate =dFlowCoefficientU*dSluiceWidth*dSluiceOpening*dParameter2;   // Q = ¦Ìbe(2g(h1-h2))^0.5
        }
    }
    else                                   //ÑßÁ÷
    {
        double dParameter3 = dSluiceWidth*sqrt(2*9.8)*pow(dWaterHigh,1.5);   //B(2g)^0.5*(h1^1.5)
        double dFlowCoefficient ;           //Á÷Á¿ÏµÊý ¦Ì
        double dParameter4 = dWeirHigh/dWaterHigh;  //Á÷Á¿ÏµÊýµÄÅÐ±ð²ÎÊý h/h1

        //¼ÆËãÁ÷Á¿ÏµÊý ¦Ì (´Ë´¦´ý¿¼Ö¤)
        if (dParameter4<3)            // 0<h/h1<3
        {
            dFlowCoefficient = 0.32+0.01*(3-dParameter4)/(0.46+0.75*dParameter4);    // ¦Ì =0.32+0.01(3-h/h1)/(0.46-0.75h/h1)
        }
        else                            // h/h1>3
        {
            dFlowCoefficient = 0.36+0.01*(3-dParameter4)/(1.2+1.5*dParameter4);      // ¦Ì =0.36+0.01(3-h/h1)/(1.2-1.5h/h1)
        }

        double GravityRatio =dWaterLow/dWaterHigh;  //ÊÆÄÜ±È h2/h1
        if(GravityRatio<=0.8)        //Ñß×ÔÓÉ³öÁ÷
        {
            dFlowRate =dFlowCoefficient*dParameter3;  	// Q = ¦Å¦Ò¦Ìb(2g)^0.5 (h1)^1.5  	¦Å=1,¦Ò=1
        }
        else                                //ÑßÑÍÃ»³öÁ÷
        {
            //ÑÍÃ»ÏµÊý ¦Ò £¬ÄâºÏ¹«Ê½Îª¦Ò = -17106x5 + 74947x4 - 131238x3 + 114797x2 - 50156x + 8756.9
            double dSubmergeCoefficient = -17106*pow(GravityRatio,5)+74947*pow(GravityRatio,4)-131238*pow(GravityRatio,3)+114797*pow(GravityRatio,2)-50156*GravityRatio+8756.9;
            dFlowRate =dSubmergeCoefficient*dFlowCoefficient*dParameter3;  	// Q = ¦Å¦Ò¦Ìb(2g)^0.5 (h1)^1.5  	¦Å=1
        }
    }
    switch(iDirection)
    {
        case 1:
            break;
        case 2:
            dFlowRate = (0-dFlowRate);
            break;
        default:
            /*error handle*/
            dFlowRate = 0;
    }
    expression = QString("%1").arg(dFlowRate);


    ui->FlowRate->setText(expression);

}
