// mainwindow.cpp
#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QFileDialog>
#include <QMessageBox>
#include <QPropertyAnimation>

void MainWindow::animateButton(QPushButton *button) {
    QPropertyAnimation *animation = new QPropertyAnimation(button, "geometry");
    animation->setDuration(150);
    animation->setStartValue(button->geometry());
    QRect endRect = button->geometry();
    endRect.setWidth(endRect.width() + 10);
    endRect.setHeight(endRect.height() + 5);
    animation->setEndValue(endRect);
    animation->setEasingCurve(QEasingCurve::OutQuad);
    animation->start(QAbstractAnimation::DeleteWhenStopped);
}

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
    , process(new QProcess(this))
{
    ui->setupUi(this);

    // ربط QProcess بالإشارة ديال القراءة
    connect(process, &QProcess::readyReadStandardOutput, this, &MainWindow::onReadyReadStandardOutput);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// عندما يضغط المستخدم على زر اختيار السكريبت
void MainWindow::on_btnChooseScript_clicked()
{
    scriptPath = QFileDialog::getOpenFileName(this, "Choisir un script", "", "Fichiers SH (*.sh)");
    if (!scriptPath.isEmpty()) {
        ui->outputConsole->appendPlainText("✅ Script sélectionné : " + scriptPath);
    }
}

// عندما يضغط المستخدم على زر تشغيل السكريبت
void MainWindow::on_btnRunScript_clicked()
{
    if (scriptPath.isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Veuillez sélectionner un script d'abord.");
        return;
    }

    // 🔥 دير الأنيميشن للزر ديال Exécuter
    animateButton(ui->btnRunScript);

    ui->outputConsole->appendPlainText("🚀 Exécution du script...");
    ui->outputConsole->appendPlainText("-----------------------------");

    process->start("bash", QStringList() << scriptPath);
}

// عندما يضغط المستخدم على زر توقيف السكريبت
void MainWindow::on_btnStopScript_clicked()
{
    if (process->state() == QProcess::Running) {
        process->kill();
        ui->outputConsole->appendPlainText("🛑 Script arrêté par l'utilisateur.");
    } else {
        ui->outputConsole->appendPlainText("ℹ️ Aucun script en cours d'exécution.");
    }
}

// عندما يتوفر output جديد من السكريبت
void MainWindow::onReadyReadStandardOutput()
{
    QString output = process->readAllStandardOutput();
    QStringList lines = output.split('\n', Qt::SkipEmptyParts);

    for (const QString &line : lines) {
        ui->outputConsole->appendPlainText(line.trimmed());
    }
}
