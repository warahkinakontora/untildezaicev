/********************************************************************************
** Form generated from reading UI file 'poop.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_POOP_H
#define UI_POOP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_poop
{
public:
    QGridLayout *gridLayout;
    QTextEdit *textEdit;

    void setupUi(QWidget *poop)
    {
        if (poop->objectName().isEmpty())
            poop->setObjectName("poop");
        poop->resize(914, 285);
        gridLayout = new QGridLayout(poop);
        gridLayout->setObjectName("gridLayout");
        textEdit = new QTextEdit(poop);
        textEdit->setObjectName("textEdit");

        gridLayout->addWidget(textEdit, 0, 0, 1, 1);


        retranslateUi(poop);

        QMetaObject::connectSlotsByName(poop);
    } // setupUi

    void retranslateUi(QWidget *poop)
    {
        poop->setWindowTitle(QCoreApplication::translate("poop", "Form", nullptr));
        textEdit->setHtml(QCoreApplication::translate("poop", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Segoe UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-family:'Google Sans','Arial','sans-serif'; font-size:18pt;\">\320\222\320\260\320\271\320\277\320\265\321\200\321\213 - \321\215\321\202\320\276 </span><span style=\" font-family:'Google Sans','Arial','sans-serif'; font-size:18pt; font-weight:500;\">\320\274\320\276\320\273\320\276\320\264\320\265\320\266\320\275\320\260\321\217 \321\201\321\203\320\261\320\272\321\203\320\273\321\214"
                        "\321\202\321\203\321\200\320\260, \321\201\320\276\321\207\320\265\321\202\320\260\321\216\321\211\320\260\321\217 \321\215\320\273\320\265\320\274\320\265\320\275\321\202\321\213 \302\253\320\276\320\277\320\270\321\203\320\274-\321\200\321\215\320\277\320\260\302\273, \320\263\320\276\321\202\320\270\320\272\320\270 \320\270 \321\215\321\201\321\202\320\265\321\202\320\270\320\272\321\203 2000-\321\205</span><span style=\" font-size:18pt;\">. \320\224\320\262\320\270\320\266\320\265\320\275\320\270\320\265 \320\262\321\213\321\200\320\276\321\201\320\273\320\276 \320\262\320\276\320\272\321\200\321\203\320\263 \320\276\320\264\320\275\320\276\320\270\320\274\320\265\320\275\320\275\320\276\320\263\320\276 \321\200\321\215\320\277-\320\264\321\203\321\215\321\202\320\260 (Kai Angel \320\270 9mice). \320\230\321\205 \321\207\320\260\321\201\321\202\320\276 \320\275\320\260\320\267\321\213\320\262\320\260\321\216\321\202 \302\253\320\263\320\273\320\260\320\274\321\203\321\200\320\275\321\213\320\274\320\270 \320"
                        "\263\320\276\321\202\320\260\320\274\320\270\302\273: \320\262\320\274\320\265\321\201\321\202\320\276 \320\261\321\203\320\275\321\202\320\260 \320\276\320\275\320\270 \320\262\321\213\320\261\320\270\321\200\320\260\321\216\321\202 \320\274\321\200\320\260\321\207\320\275\321\213\320\271 \320\262\320\270\320\267\321\203\320\260\320\273, \320\264\320\276\321\200\320\276\320\263\320\270\320\265 \320\261\321\200\320\265\320\275\320\264\321\213, \321\206\320\270\321\204\321\200\320\276\320\262\320\276\320\271 \320\272\320\276\320\275\321\202\320\265\320\275\321\202 \320\270 \320\260\320\263\321\200\320\265\321\201\321\201\320\270\320\262\320\275\321\213\320\271 \320\267\320\262\321\203\320\272.</span></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class poop: public Ui_poop {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_POOP_H
