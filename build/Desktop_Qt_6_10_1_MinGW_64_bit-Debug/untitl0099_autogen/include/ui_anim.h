/********************************************************************************
** Form generated from reading UI file 'anim.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ANIM_H
#define UI_ANIM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_anim
{
public:
    QGridLayout *gridLayout;
    QTextEdit *textEdit;

    void setupUi(QWidget *anim)
    {
        if (anim->objectName().isEmpty())
            anim->setObjectName("anim");
        anim->resize(766, 258);
        gridLayout = new QGridLayout(anim);
        gridLayout->setObjectName("gridLayout");
        textEdit = new QTextEdit(anim);
        textEdit->setObjectName("textEdit");

        gridLayout->addWidget(textEdit, 0, 0, 1, 1);


        retranslateUi(anim);

        QMetaObject::connectSlotsByName(anim);
    } // setupUi

    void retranslateUi(QWidget *anim)
    {
        anim->setWindowTitle(QCoreApplication::translate("anim", "Form", nullptr));
        textEdit->setHtml(QCoreApplication::translate("anim", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Segoe UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Google Sans','Arial','sans-serif'; font-size:18pt;\">\320\220\320\275\320\270\320\274\320\265\321\210\320\275\320\270\320\272\320\270 (\320\276\321\202\320\260\320\272\321\203) \342\200\224 \321\215\321\202\320\276 \320\274\320\265\320\266\320\264\321\203\320\275\320\260\321\200\320\276\320\264\320\275\320\260\321\217 \321\201\321\203\320\261\320\272\321\203\320\273\321\214"
                        "\321\202\321\203\321\200\320\260, \320\276\320\261\321\212\320\265\320\264\320\270\320\275\321\217\321\216\321\211\320\260\321\217 \320\277\320\276\320\272\320\273\320\276\320\275\320\275\320\270\320\272\320\276\320\262 \321\217\320\277\320\276\320\275\321\201\320\272\320\276\320\271 \320\260\320\275\320\270\320\274\320\260\321\206\320\270\320\270 (\320\260\320\275\320\270\320\274\320\265), \320\274\320\260\320\275\320\263\320\270 \320\270 \321\201\320\276\320\277\321\203\321\202\321\201\321\202\320\262\321\203\321\216\321\211\320\265\320\271 \320\272\321\203\320\273\321\214\321\202\321\203\321\200\321\213</span><span style=\" font-size:18pt;\">. \320\243\321\207\320\260\321\201\321\202\320\275\320\270\320\272\320\270 \321\201\320\276\320\276\320\261\321\211\320\265\321\201\321\202\320\262\320\260 \320\260\320\272\321\202\320\270\320\262\320\275\320\276 \320\277\320\276\320\263\321\200\321\203\320\266\320\260\321\216\321\202\321\201\321\217 \320\262 \321\217\320\277\320\276\320\275\321\201\320\272\321\203\321\216"
                        " \321\215\321\201\321\202\320\265\321\202\320\270\320\272\321\203, \320\276\320\261\321\211\320\260\321\216\321\202\321\201\321\217 \320\262 \321\204\320\260\320\275\320\264\320\276\320\274\320\260\321\205, \320\277\320\276\321\201\320\265\321\211\320\260\321\216\321\202 \321\202\320\265\320\274\320\260\321\202\320\270\321\207\320\265\321\201\320\272\320\270\320\265 \321\204\320\265\321\201\321\202\320\270\320\262\320\260\320\273\320\270 \320\270 \320\267\320\260\320\275\320\270\320\274\320\260\321\216\321\202\321\201\321\217 \320\272\320\276\321\201\320\277\320\273\320\265\320\265\320\274.</span></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class anim: public Ui_anim {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ANIM_H
