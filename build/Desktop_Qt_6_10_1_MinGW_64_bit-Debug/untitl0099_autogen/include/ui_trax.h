/********************************************************************************
** Form generated from reading UI file 'trax.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TRAX_H
#define UI_TRAX_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_trax
{
public:
    QGridLayout *gridLayout;
    QTextEdit *textEdit;

    void setupUi(QWidget *trax)
    {
        if (trax->objectName().isEmpty())
            trax->setObjectName("trax");
        trax->resize(689, 301);
        gridLayout = new QGridLayout(trax);
        gridLayout->setObjectName("gridLayout");
        textEdit = new QTextEdit(trax);
        textEdit->setObjectName("textEdit");

        gridLayout->addWidget(textEdit, 0, 0, 1, 1);


        retranslateUi(trax);

        QMetaObject::connectSlotsByName(trax);
    } // setupUi

    void retranslateUi(QWidget *trax)
    {
        trax->setWindowTitle(QCoreApplication::translate("trax", "Form", nullptr));
        textEdit->setHtml(QCoreApplication::translate("trax", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Segoe UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Google Sans','Arial','sans-serif'; font-size:18pt;\">\320\237\320\260\320\275\320\272-</span><span style=\" font-size:18pt;\">  \321\215\321\202\320\276 </span><span style=\" font-family:'Google Sans','Arial','sans-serif'; font-size:18pt;\">\320\277\321\200\320\276\321\202\320\265\321\201\321\202\320\275\320\276\320\265 \320\274\320\276\320\273\320\276\320\264\320\265\320\266"
                        "\320\275\320\276\320\265 \320\264\320\262\320\270\320\266\320\265\320\275\320\270\320\265, \320\267\320\260\321\200\320\276\320\264\320\270\320\262\321\210\320\265\320\265\321\201\321\217 \320\262 \320\275\320\260\321\207\320\260\320\273\320\265 1970-\321\205 \320\263\320\276\320\264\320\276\320\262 \320\262 \320\222\320\265\320\273\320\270\320\272\320\276\320\261\321\200\320\270\321\202\320\260\320\275\320\270\320\270 \320\270 \320\241\320\250\320\220</span><span style=\" font-size:18pt;\">. \320\236\320\275\320\260 \320\261\320\260\320\267\320\270\321\200\321\203\320\265\321\202\321\201\321\217 \320\275\320\260 \320\270\320\264\320\265\321\217\321\205 \320\275\320\276\320\275\320\272\320\276\320\275\321\204\320\276\321\200\320\274\320\270\320\267\320\274\320\260, \320\260\320\275\320\260\321\200\321\205\320\270\320\267\320\274\320\260, \320\277\321\200\320\270\320\275\321\206\320\270\320\277\320\265 \302\253\321\201\320\264\320\265\320\273\320\260\320\271 \321\201\320\260\320\274\302\273 (DIY) \320\270 \320\262"
                        "\321\213\321\200\320\260\320\266\320\260\320\265\321\202\321\201\321\217 \321\207\320\265\321\200\320\265\320\267 \320\261\321\213\321\201\321\202\321\200\321\213\320\271, \321\201\321\213\321\200\320\276\320\271 \320\266\320\260\320\275\321\200 \320\274\321\203\320\267\321\213\320\272\320\270 \342\200\224 \320\277\320\260\320\275\320\272-\321\200\320\276\320\272. </span></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class trax: public Ui_trax {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TRAX_H
