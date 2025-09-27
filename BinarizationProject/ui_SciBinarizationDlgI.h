/********************************************************************************
** Form generated from reading UI file 'SciBinarizationDlgI.ui'
**
** Created by: Qt User Interface Compiler version 5.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SCIBINARIZATIONDLGI_H
#define UI_SCIBINARIZATIONDLGI_H

#include "QImageLabelWnd.h"
#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SciBinarizationClass
{
public:
    QImageLabelWnd *labelDisplay;
    QPushButton *btnOK;
    QPushButton *btnCancel;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QLabel *label_2;
    QComboBox *comboBoxTarget;
    QLabel *label_3;
    QComboBox *comboBoxMethod;
    QLabel *label_4;
    QSpinBox *spinBoxGmin;
    QLabel *label_5;
    QSpinBox *spinBoxGmax;
    QLabel *label_6;
    QSpinBox *spinBoxGmean;
    QLabel *label_7;
    QWidget *Histwidget;
    QLabel *label_8;
    QSpinBox *spinBoxMAX;
    QSlider *SliderMAX;
    QLabel *label_9;
    QSpinBox *spinBoxMIN;
    QSlider *SliderMIN;

    void setupUi(QWidget *SciBinarizationClass)
    {
        if (SciBinarizationClass->objectName().isEmpty())
            SciBinarizationClass->setObjectName(QStringLiteral("SciBinarizationClass"));
        SciBinarizationClass->resize(1080, 800);
        labelDisplay = new QImageLabelWnd(SciBinarizationClass);
        labelDisplay->setObjectName(QStringLiteral("labelDisplay"));
        labelDisplay->setGeometry(QRect(1, 1, 709, 798));
        QFont font;
        font.setKerning(false);
        font.setStyleStrategy(QFont::NoAntialias);
        labelDisplay->setFont(font);
        labelDisplay->setLineWidth(0);
        btnOK = new QPushButton(SciBinarizationClass);
        btnOK->setObjectName(QStringLiteral("btnOK"));
        btnOK->setGeometry(QRect(895, 750, 75, 30));
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(btnOK->sizePolicy().hasHeightForWidth());
        btnOK->setSizePolicy(sizePolicy);
        btnCancel = new QPushButton(SciBinarizationClass);
        btnCancel->setObjectName(QStringLiteral("btnCancel"));
        btnCancel->setGeometry(QRect(980, 750, 75, 30));
        sizePolicy.setHeightForWidth(btnCancel->sizePolicy().hasHeightForWidth());
        btnCancel->setSizePolicy(sizePolicy);
        scrollArea = new QScrollArea(SciBinarizationClass);
        scrollArea->setObjectName(QStringLiteral("scrollArea"));
        scrollArea->setGeometry(QRect(720, 35, 341, 641));
        QSizePolicy sizePolicy1(QSizePolicy::Fixed, QSizePolicy::Expanding);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(scrollArea->sizePolicy().hasHeightForWidth());
        scrollArea->setSizePolicy(sizePolicy1);
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName(QStringLiteral("scrollAreaWidgetContents"));
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 339, 639));
        label_2 = new QLabel(scrollAreaWidgetContents);
        label_2->setObjectName(QStringLiteral("label_2"));
        label_2->setGeometry(QRect(10, 10, 81, 25));
        QFont font1;
        font1.setPointSize(10);
        label_2->setFont(font1);
        comboBoxTarget = new QComboBox(scrollAreaWidgetContents);
        comboBoxTarget->setObjectName(QStringLiteral("comboBoxTarget"));
        comboBoxTarget->setGeometry(QRect(150, 10, 110, 25));
        sizePolicy.setHeightForWidth(comboBoxTarget->sizePolicy().hasHeightForWidth());
        comboBoxTarget->setSizePolicy(sizePolicy);
        label_3 = new QLabel(scrollAreaWidgetContents);
        label_3->setObjectName(QStringLiteral("label_3"));
        label_3->setGeometry(QRect(10, 45, 70, 25));
        label_3->setFont(font1);
        comboBoxMethod = new QComboBox(scrollAreaWidgetContents);
        comboBoxMethod->setObjectName(QStringLiteral("comboBoxMethod"));
        comboBoxMethod->setGeometry(QRect(150, 45, 110, 25));
        sizePolicy.setHeightForWidth(comboBoxMethod->sizePolicy().hasHeightForWidth());
        comboBoxMethod->setSizePolicy(sizePolicy);
        label_4 = new QLabel(scrollAreaWidgetContents);
        label_4->setObjectName(QStringLiteral("label_4"));
        label_4->setGeometry(QRect(10, 80, 70, 25));
        label_4->setFont(font1);
        spinBoxGmin = new QSpinBox(scrollAreaWidgetContents);
        spinBoxGmin->setObjectName(QStringLiteral("spinBoxGmin"));
        spinBoxGmin->setGeometry(QRect(150, 80, 70, 25));
        sizePolicy.setHeightForWidth(spinBoxGmin->sizePolicy().hasHeightForWidth());
        spinBoxGmin->setSizePolicy(sizePolicy);
        spinBoxGmin->setReadOnly(true);
        spinBoxGmin->setButtonSymbols(QAbstractSpinBox::NoButtons);
        spinBoxGmin->setKeyboardTracking(true);
        spinBoxGmin->setProperty("showGroupSeparator", QVariant(false));
        spinBoxGmin->setMaximum(256);
        label_5 = new QLabel(scrollAreaWidgetContents);
        label_5->setObjectName(QStringLiteral("label_5"));
        label_5->setGeometry(QRect(10, 115, 70, 25));
        label_5->setFont(font1);
        spinBoxGmax = new QSpinBox(scrollAreaWidgetContents);
        spinBoxGmax->setObjectName(QStringLiteral("spinBoxGmax"));
        spinBoxGmax->setGeometry(QRect(150, 115, 70, 25));
        sizePolicy.setHeightForWidth(spinBoxGmax->sizePolicy().hasHeightForWidth());
        spinBoxGmax->setSizePolicy(sizePolicy);
        spinBoxGmax->setReadOnly(true);
        spinBoxGmax->setButtonSymbols(QAbstractSpinBox::NoButtons);
        spinBoxGmax->setKeyboardTracking(true);
        spinBoxGmax->setProperty("showGroupSeparator", QVariant(false));
        spinBoxGmax->setMaximum(256);
        spinBoxGmax->setSingleStep(1);
        label_6 = new QLabel(scrollAreaWidgetContents);
        label_6->setObjectName(QStringLiteral("label_6"));
        label_6->setGeometry(QRect(10, 150, 70, 25));
        label_6->setFont(font1);
        spinBoxGmean = new QSpinBox(scrollAreaWidgetContents);
        spinBoxGmean->setObjectName(QStringLiteral("spinBoxGmean"));
        spinBoxGmean->setGeometry(QRect(150, 150, 70, 25));
        sizePolicy.setHeightForWidth(spinBoxGmean->sizePolicy().hasHeightForWidth());
        spinBoxGmean->setSizePolicy(sizePolicy);
        spinBoxGmean->setReadOnly(true);
        spinBoxGmean->setButtonSymbols(QAbstractSpinBox::NoButtons);
        spinBoxGmean->setKeyboardTracking(true);
        spinBoxGmean->setProperty("showGroupSeparator", QVariant(false));
        spinBoxGmean->setMaximum(256);
        label_7 = new QLabel(scrollAreaWidgetContents);
        label_7->setObjectName(QStringLiteral("label_7"));
        label_7->setGeometry(QRect(10, 185, 70, 25));
        label_7->setFont(font1);
        Histwidget = new QWidget(scrollAreaWidgetContents);
        Histwidget->setObjectName(QStringLiteral("Histwidget"));
        Histwidget->setGeometry(QRect(10, 220, 320, 250));
        label_8 = new QLabel(scrollAreaWidgetContents);
        label_8->setObjectName(QStringLiteral("label_8"));
        label_8->setGeometry(QRect(10, 490, 101, 25));
        label_8->setFont(font1);
        spinBoxMAX = new QSpinBox(scrollAreaWidgetContents);
        spinBoxMAX->setObjectName(QStringLiteral("spinBoxMAX"));
        spinBoxMAX->setGeometry(QRect(150, 490, 70, 25));
        sizePolicy.setHeightForWidth(spinBoxMAX->sizePolicy().hasHeightForWidth());
        spinBoxMAX->setSizePolicy(sizePolicy);
        spinBoxMAX->setMaximum(255);
        SliderMAX = new QSlider(scrollAreaWidgetContents);
        SliderMAX->setObjectName(QStringLiteral("SliderMAX"));
        SliderMAX->setGeometry(QRect(10, 525, 320, 25));
        sizePolicy.setHeightForWidth(SliderMAX->sizePolicy().hasHeightForWidth());
        SliderMAX->setSizePolicy(sizePolicy);
        SliderMAX->setMaximum(255);
        SliderMAX->setOrientation(Qt::Horizontal);
        label_9 = new QLabel(scrollAreaWidgetContents);
        label_9->setObjectName(QStringLiteral("label_9"));
        label_9->setGeometry(QRect(10, 560, 91, 25));
        label_9->setFont(font1);
        spinBoxMIN = new QSpinBox(scrollAreaWidgetContents);
        spinBoxMIN->setObjectName(QStringLiteral("spinBoxMIN"));
        spinBoxMIN->setGeometry(QRect(150, 560, 70, 25));
        sizePolicy.setHeightForWidth(spinBoxMIN->sizePolicy().hasHeightForWidth());
        spinBoxMIN->setSizePolicy(sizePolicy);
        spinBoxMIN->setMaximum(255);
        SliderMIN = new QSlider(scrollAreaWidgetContents);
        SliderMIN->setObjectName(QStringLiteral("SliderMIN"));
        SliderMIN->setGeometry(QRect(10, 595, 320, 25));
        sizePolicy.setHeightForWidth(SliderMIN->sizePolicy().hasHeightForWidth());
        SliderMIN->setSizePolicy(sizePolicy);
        SliderMIN->setMaximum(255);
        SliderMIN->setOrientation(Qt::Horizontal);
        scrollArea->setWidget(scrollAreaWidgetContents);

        retranslateUi(SciBinarizationClass);

        QMetaObject::connectSlotsByName(SciBinarizationClass);
    } // setupUi

    void retranslateUi(QWidget *SciBinarizationClass)
    {
        SciBinarizationClass->setWindowTitle(QApplication::translate("SciBinarizationClass", "Binarization", Q_NULLPTR));
        labelDisplay->setText(QString());
        btnOK->setText(QApplication::translate("SciBinarizationClass", "OK", Q_NULLPTR));
        btnCancel->setText(QApplication::translate("SciBinarizationClass", "Cancel", Q_NULLPTR));
        label_2->setText(QApplication::translate("SciBinarizationClass", "Target Area", Q_NULLPTR));
        label_3->setText(QApplication::translate("SciBinarizationClass", "Method", Q_NULLPTR));
        comboBoxMethod->clear();
        comboBoxMethod->insertItems(0, QStringList()
         << QApplication::translate("SciBinarizationClass", "MANUAL", Q_NULLPTR)
         << QApplication::translate("SciBinarizationClass", "OTSU", Q_NULLPTR)
         << QApplication::translate("SciBinarizationClass", "TRIANGLE", Q_NULLPTR)
        );
        label_4->setText(QApplication::translate("SciBinarizationClass", "Min Value", Q_NULLPTR));
        label_5->setText(QApplication::translate("SciBinarizationClass", "MAX Value", Q_NULLPTR));
        label_6->setText(QApplication::translate("SciBinarizationClass", "Mean Value", Q_NULLPTR));
        label_7->setText(QApplication::translate("SciBinarizationClass", "Histogram", Q_NULLPTR));
        label_8->setText(QApplication::translate("SciBinarizationClass", "High Threshold", Q_NULLPTR));
        label_9->setText(QApplication::translate("SciBinarizationClass", "Low Threshold", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class SciBinarizationClass: public Ui_SciBinarizationClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SCIBINARIZATIONDLGI_H
