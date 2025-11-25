/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QPushButton *Edit_Button;
    QPushButton *Compute_Button;
    QPushButton *Show_Button;
    QPushButton *Help_Button;
    QLabel *Welcome_Label;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName("Widget");
        Widget->resize(656, 309);
        QFont font;
        font.setFamilies({QString::fromUtf8("Consolas")});
        Widget->setFont(font);
        Edit_Button = new QPushButton(Widget);
        Edit_Button->setObjectName("Edit_Button");
        Edit_Button->setGeometry(QRect(280, 110, 80, 25));
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Edit_Button->sizePolicy().hasHeightForWidth());
        Edit_Button->setSizePolicy(sizePolicy);
        Edit_Button->setAutoDefault(false);
        Compute_Button = new QPushButton(Widget);
        Compute_Button->setObjectName("Compute_Button");
        Compute_Button->setGeometry(QRect(280, 150, 80, 25));
        Show_Button = new QPushButton(Widget);
        Show_Button->setObjectName("Show_Button");
        Show_Button->setGeometry(QRect(280, 190, 80, 25));
        Help_Button = new QPushButton(Widget);
        Help_Button->setObjectName("Help_Button");
        Help_Button->setGeometry(QRect(280, 230, 80, 25));
        Welcome_Label = new QLabel(Widget);
        Welcome_Label->setObjectName("Welcome_Label");
        Welcome_Label->setGeometry(QRect(180, 50, 300, 41));
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(Welcome_Label->sizePolicy().hasHeightForWidth());
        Welcome_Label->setSizePolicy(sizePolicy1);
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Consolas")});
        font1.setPointSize(14);
        Welcome_Label->setFont(font1);

        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "AOEManager", nullptr));
        Edit_Button->setText(QCoreApplication::translate("Widget", "Edit", nullptr));
        Compute_Button->setText(QCoreApplication::translate("Widget", "Compute", nullptr));
        Show_Button->setText(QCoreApplication::translate("Widget", "Show", nullptr));
        Help_Button->setText(QCoreApplication::translate("Widget", "Help", nullptr));
        Welcome_Label->setText(QCoreApplication::translate("Widget", "Thanks for using AOEManager.", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
