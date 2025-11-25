/********************************************************************************
** Form generated from reading UI file 'edit.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EDIT_H
#define UI_EDIT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Edit
{
public:
    QTextEdit *Edge_TextEdit;
    QLabel *Edit_Label;
    QLabel *Vertex_Label;
    QLabel *Edge_Label;
    QPushButton *EditSave_Button;
    QPushButton *EditClose_Button;
    QLabel *EdgeInstruction_Label;
    QLabel *VertexInstruction_Label;
    QSpinBox *Vertex_SpinBox;

    void setupUi(QWidget *Edit)
    {
        if (Edit->objectName().isEmpty())
            Edit->setObjectName("Edit");
        Edit->resize(800, 380);
        Edge_TextEdit = new QTextEdit(Edit);
        Edge_TextEdit->setObjectName("Edge_TextEdit");
        Edge_TextEdit->setGeometry(QRect(330, 150, 391, 161));
        QFont font;
        font.setFamilies({QString::fromUtf8("Consolas")});
        font.setPointSize(11);
        Edge_TextEdit->setFont(font);
        Edit_Label = new QLabel(Edit);
        Edit_Label->setObjectName("Edit_Label");
        Edit_Label->setGeometry(QRect(90, 50, 251, 41));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Consolas")});
        font1.setPointSize(14);
        Edit_Label->setFont(font1);
        Vertex_Label = new QLabel(Edit);
        Vertex_Label->setObjectName("Vertex_Label");
        Vertex_Label->setGeometry(QRect(90, 90, 181, 31));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Consolas")});
        font2.setPointSize(12);
        Vertex_Label->setFont(font2);
        Edge_Label = new QLabel(Edit);
        Edge_Label->setObjectName("Edge_Label");
        Edge_Label->setGeometry(QRect(330, 90, 361, 31));
        Edge_Label->setFont(font);
        EditSave_Button = new QPushButton(Edit);
        EditSave_Button->setObjectName("EditSave_Button");
        EditSave_Button->setGeometry(QRect(90, 240, 80, 25));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("Consolas")});
        EditSave_Button->setFont(font3);
        EditClose_Button = new QPushButton(Edit);
        EditClose_Button->setObjectName("EditClose_Button");
        EditClose_Button->setGeometry(QRect(90, 280, 80, 25));
        EditClose_Button->setFont(font3);
        EdgeInstruction_Label = new QLabel(Edit);
        EdgeInstruction_Label->setObjectName("EdgeInstruction_Label");
        EdgeInstruction_Label->setGeometry(QRect(330, 105, 501, 51));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("Consolas")});
        font4.setPointSize(10);
        EdgeInstruction_Label->setFont(font4);
        VertexInstruction_Label = new QLabel(Edit);
        VertexInstruction_Label->setObjectName("VertexInstruction_Label");
        VertexInstruction_Label->setGeometry(QRect(90, 105, 221, 51));
        VertexInstruction_Label->setFont(font4);
        Vertex_SpinBox = new QSpinBox(Edit);
        Vertex_SpinBox->setObjectName("Vertex_SpinBox");
        Vertex_SpinBox->setGeometry(QRect(90, 150, 141, 22));
        Vertex_SpinBox->setFont(font);
        Vertex_SpinBox->setMinimum(1);
        Vertex_SpinBox->setMaximum(1000);

        retranslateUi(Edit);

        QMetaObject::connectSlotsByName(Edit);
    } // setupUi

    void retranslateUi(QWidget *Edit)
    {
        Edit->setWindowTitle(QCoreApplication::translate("Edit", "Edit", nullptr));
        Edit_Label->setText(QCoreApplication::translate("Edit", "Edit AOE here.", nullptr));
        Vertex_Label->setText(QCoreApplication::translate("Edit", "Event", nullptr));
        Edge_Label->setText(QCoreApplication::translate("Edit", "Activity", nullptr));
        EditSave_Button->setText(QCoreApplication::translate("Edit", "Save", nullptr));
        EditClose_Button->setText(QCoreApplication::translate("Edit", "Close", nullptr));
        EdgeInstruction_Label->setText(QCoreApplication::translate("Edit", "each line should contain [from to duration]", nullptr));
        VertexInstruction_Label->setText(QCoreApplication::translate("Edit", "range from 1 to 1000", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Edit: public Ui_Edit {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EDIT_H
