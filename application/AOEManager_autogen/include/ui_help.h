/********************************************************************************
** Form generated from reading UI file 'help.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_HELP_H
#define UI_HELP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_Help
{
public:
    QLabel *Help_Title;
    QLabel *Help_Text;
    QPushButton *HelpClose_Button;

    void setupUi(QDialog *Help)
    {
        if (Help->objectName().isEmpty())
            Help->setObjectName("Help");
        Help->resize(800, 380);
        Help_Title = new QLabel(Help);
        Help_Title->setObjectName("Help_Title");
        Help_Title->setGeometry(QRect(90, 60, 158, 51));
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Maximum);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(Help_Title->sizePolicy().hasHeightForWidth());
        Help_Title->setSizePolicy(sizePolicy);
        QFont font;
        font.setFamilies({QString::fromUtf8("Consolas")});
        font.setPointSize(14);
        Help_Title->setFont(font);
        Help_Text = new QLabel(Help);
        Help_Text->setObjectName("Help_Text");
        Help_Text->setGeometry(QRect(90, 100, 511, 161));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Consolas")});
        font1.setPointSize(11);
        Help_Text->setFont(font1);
        Help_Text->setWordWrap(true);
        HelpClose_Button = new QPushButton(Help);
        HelpClose_Button->setObjectName("HelpClose_Button");
        HelpClose_Button->setGeometry(QRect(90, 290, 80, 25));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Consolas")});
        HelpClose_Button->setFont(font2);

        retranslateUi(Help);

        QMetaObject::connectSlotsByName(Help);
    } // setupUi

    void retranslateUi(QDialog *Help)
    {
        Help->setWindowTitle(QCoreApplication::translate("Help", "Help", nullptr));
        Help_Title->setText(QCoreApplication::translate("Help", "Help\n"
"", nullptr));
        Help_Text->setText(QCoreApplication::translate("Help", "Click 'Edit' to create and edit your AOE graph.\n"
"Click 'Compute' to compute the earliest and latest occurrence times of each event.\n"
"Click 'Show' to display your AOE graph. Then click 'Highlight' to display all critical activities in yellow.\n"
"\n"
"Make sure your graph is a Directed Acyclic Graph (DAG), otherwise computation will fail.\n"
"", nullptr));
        HelpClose_Button->setText(QCoreApplication::translate("Help", "Close", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Help: public Ui_Help {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_HELP_H
