/********************************************************************************
** Form generated from reading UI file 'compute.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_COMPUTE_H
#define UI_COMPUTE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Compute
{
public:
    QPushButton *ComputeClose_Button;
    QLabel *Edit_Label;
    QLabel *DAG_Label;
    QLabel *ProjectDuration_Label;
    QLabel *NumberCritical_Label;
    QTextBrowser *CriticalActivities_TextBrowser;

    void setupUi(QWidget *Compute)
    {
        if (Compute->objectName().isEmpty())
            Compute->setObjectName("Compute");
        Compute->resize(800, 380);
        ComputeClose_Button = new QPushButton(Compute);
        ComputeClose_Button->setObjectName("ComputeClose_Button");
        ComputeClose_Button->setGeometry(QRect(90, 300, 80, 25));
        QFont font;
        font.setFamilies({QString::fromUtf8("Consolas")});
        ComputeClose_Button->setFont(font);
        Edit_Label = new QLabel(Compute);
        Edit_Label->setObjectName("Edit_Label");
        Edit_Label->setGeometry(QRect(90, 30, 161, 41));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Consolas")});
        font1.setPointSize(14);
        Edit_Label->setFont(font1);
        DAG_Label = new QLabel(Compute);
        DAG_Label->setObjectName("DAG_Label");
        DAG_Label->setGeometry(QRect(90, 70, 621, 31));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Consolas")});
        font2.setPointSize(12);
        DAG_Label->setFont(font2);
        ProjectDuration_Label = new QLabel(Compute);
        ProjectDuration_Label->setObjectName("ProjectDuration_Label");
        ProjectDuration_Label->setGeometry(QRect(420, 100, 491, 31));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("Consolas")});
        font3.setPointSize(11);
        ProjectDuration_Label->setFont(font3);
        NumberCritical_Label = new QLabel(Compute);
        NumberCritical_Label->setObjectName("NumberCritical_Label");
        NumberCritical_Label->setGeometry(QRect(90, 100, 491, 31));
        NumberCritical_Label->setFont(font3);
        CriticalActivities_TextBrowser = new QTextBrowser(Compute);
        CriticalActivities_TextBrowser->setObjectName("CriticalActivities_TextBrowser");
        CriticalActivities_TextBrowser->setEnabled(true);
        CriticalActivities_TextBrowser->setGeometry(QRect(90, 140, 331, 141));
        CriticalActivities_TextBrowser->setFont(font3);

        retranslateUi(Compute);

        QMetaObject::connectSlotsByName(Compute);
    } // setupUi

    void retranslateUi(QWidget *Compute)
    {
        Compute->setWindowTitle(QCoreApplication::translate("Compute", "Compute", nullptr));
        ComputeClose_Button->setText(QCoreApplication::translate("Compute", "Close", nullptr));
        Edit_Label->setText(QCoreApplication::translate("Compute", "Compute", nullptr));
        DAG_Label->setText(QCoreApplication::translate("Compute", "Project is infeasible, a cycle exists. Please re-edit your AOE graph.", nullptr));
        ProjectDuration_Label->setText(QCoreApplication::translate("Compute", "Least project duration: ", nullptr));
        NumberCritical_Label->setText(QCoreApplication::translate("Compute", "Number of critical activities: ", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Compute: public Ui_Compute {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_COMPUTE_H
