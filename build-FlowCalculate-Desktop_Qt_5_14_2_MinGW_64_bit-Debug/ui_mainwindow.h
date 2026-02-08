/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QPushButton *Calculate;
    QLineEdit *WaterLevel1;
    QLineEdit *WaterLevel2;
    QLineEdit *SluiceOpening;
    QLineEdit *SluiceWidth;
    QLineEdit *WeirHigh;
    QLabel *label_6;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLineEdit *FlowRate;
    QLabel *label;
    QLabel *label_7;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        Calculate = new QPushButton(centralwidget);
        Calculate->setObjectName(QString::fromUtf8("Calculate"));
        Calculate->setGeometry(QRect(240, 390, 111, 61));
        QFont font;
        font.setFamily(QString::fromUtf8("Arial"));
        font.setPointSize(12);
        font.setBold(true);
        font.setWeight(75);
        Calculate->setFont(font);
        WaterLevel1 = new QLineEdit(centralwidget);
        WaterLevel1->setObjectName(QString::fromUtf8("WaterLevel1"));
        WaterLevel1->setGeometry(QRect(120, 90, 113, 20));
        WaterLevel2 = new QLineEdit(centralwidget);
        WaterLevel2->setObjectName(QString::fromUtf8("WaterLevel2"));
        WaterLevel2->setGeometry(QRect(120, 130, 113, 20));
        SluiceOpening = new QLineEdit(centralwidget);
        SluiceOpening->setObjectName(QString::fromUtf8("SluiceOpening"));
        SluiceOpening->setGeometry(QRect(120, 170, 113, 20));
        SluiceWidth = new QLineEdit(centralwidget);
        SluiceWidth->setObjectName(QString::fromUtf8("SluiceWidth"));
        SluiceWidth->setGeometry(QRect(120, 220, 113, 20));
        WeirHigh = new QLineEdit(centralwidget);
        WeirHigh->setObjectName(QString::fromUtf8("WeirHigh"));
        WeirHigh->setGeometry(QRect(120, 270, 113, 20));
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(40, 90, 71, 16));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(40, 130, 71, 16));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(30, 170, 81, 20));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(33, 220, 81, 20));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(40, 270, 61, 20));
        FlowRate = new QLineEdit(centralwidget);
        FlowRate->setObjectName(QString::fromUtf8("FlowRate"));
        FlowRate->setGeometry(QRect(360, 250, 113, 20));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(360, 210, 81, 16));
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(380, 120, 341, 71));
        QFont font1;
        font1.setBold(true);
        font1.setWeight(75);
        label_7->setFont(font1);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 800, 23));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        Calculate->setText(QCoreApplication::translate("MainWindow", "Calculate", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "WaterLevel1", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "WaterLevel2", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "SluiceOpening", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "SluiceWidth", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "WeirHigh", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "FlowRate", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "the water level is +2 in default condition as RTU", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
