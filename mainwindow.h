#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <QPushButton>

#include <QMainWindow>
#include <QProcess>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btnStopScript_clicked();
    void on_btnChooseScript_clicked();
    void on_btnRunScript_clicked();
    void onReadyReadStandardOutput();

private:
    Ui::MainWindow *ui;
    QProcess *process;
    QString scriptPath;
    void animateButton(QPushButton* button);

};

#endif // MAINWINDOW_H
