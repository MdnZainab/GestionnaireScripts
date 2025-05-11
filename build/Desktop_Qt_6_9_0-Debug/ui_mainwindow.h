/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QPushButton *btnChooseScript;
    QPushButton *btnRunScript;
    QPlainTextEdit *outputConsole;
    QPushButton *btnStopScript;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QComboBox *ScriptBox;
    QLabel *label_5;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(911, 600);
        MainWindow->setStyleSheet(QString::fromUtf8("background-color: #f5f5f5;\n"
""));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        centralwidget->setStyleSheet(QString::fromUtf8("QMainWindow {\n"
"    background-color: #ecf0f1;\n"
"}\n"
""));
        btnChooseScript = new QPushButton(centralwidget);
        btnChooseScript->setObjectName("btnChooseScript");
        btnChooseScript->setGeometry(QRect(510, 70, 191, 61));
        btnChooseScript->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #3498db;  /* \330\243\330\262\330\261\331\202 */\n"
"    color: white;\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"    border-radius: 6px;\n"
"    padding: 6px;\n"
"    font-family: 'Segoe UI';\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #2980b9;\n"
"}\n"
""));
        btnRunScript = new QPushButton(centralwidget);
        btnRunScript->setObjectName("btnRunScript");
        btnRunScript->setGeometry(QRect(240, 180, 141, 41));
        btnRunScript->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #2ecc71;  /* \330\243\330\256\330\266\330\261 */\n"
"    color: white;\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"    border-radius: 6px;\n"
"    padding: 6px;\n"
"    font-family: 'Segoe UI';\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #27ae60;\n"
"}\n"
""));
        outputConsole = new QPlainTextEdit(centralwidget);
        outputConsole->setObjectName("outputConsole");
        outputConsole->setGeometry(QRect(220, 250, 481, 271));
        outputConsole->setStyleSheet(QString::fromUtf8("QPlainTextEdit {\n"
"    background-color: #f4f4f4;\n"
"    color: #2c3e50;\n"
"    font-family: 'Courier New';\n"
"    font-size: 13px;\n"
"    border: 1px solid #bdc3c7;\n"
"    border-radius: 4px;\n"
"}\n"
""));
        btnStopScript = new QPushButton(centralwidget);
        btnStopScript->setObjectName("btnStopScript");
        btnStopScript->setGeometry(QRect(480, 180, 141, 41));
        btnStopScript->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #e74c3c;  /* \330\243\330\255\331\205\330\261 */\n"
"    color: white;\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"    border-radius: 6px;\n"
"    padding: 6px;\n"
"    font-family: 'Segoe UI';\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #c0392b;\n"
"}\n"
""));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(160, 240, 61, 20));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(360, 10, 221, 17));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(170, 90, 67, 17));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(150, 540, 67, 17));
        ScriptBox = new QComboBox(centralwidget);
        ScriptBox->setObjectName("ScriptBox");
        ScriptBox->setGeometry(QRect(280, 80, 211, 41));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(200, 540, 121, 17));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 911, 22));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        btnChooseScript->setText(QCoreApplication::translate("MainWindow", "Parcourir", nullptr));
        btnRunScript->setText(QCoreApplication::translate("MainWindow", "Ex\303\251cuter", nullptr));
        outputConsole->setPlainText(QCoreApplication::translate("MainWindow", "logsTextEdit", nullptr));
        btnStopScript->setText(QCoreApplication::translate("MainWindow", "Arr\303\252ter", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Logs:", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Gestionnaire de Script Bash", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Script:", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Etat :", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "En attente...", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
