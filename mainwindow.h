#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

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
    void onBtnCua1Clicked();
    void onBtnCua2Clicked();
    void onBtnCua3Clicked();
    void onBtnCua4Clicked();

private:
    Ui::MainWindow *ui;
    bool doorOpen[4]; // Each door has its own state
};

#endif