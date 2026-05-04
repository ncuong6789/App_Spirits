#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    connect(ui->btnCua1, &QPushButton::clicked, this, &MainWindow::onBtnCua1Clicked);
    connect(ui->btnCua2, &QPushButton::clicked, this, &MainWindow::onBtnCua2Clicked);
    connect(ui->btnCua3, &QPushButton::clicked, this, &MainWindow::onBtnCua3Clicked);
    connect(ui->btnCua4, &QPushButton::clicked, this, &MainWindow::onBtnCua4Clicked);

    // Trạng thái ban đầu: tất cả đều khóa
    doorOpen[0] = doorOpen[1] = doorOpen[2] = doorOpen[3] = false;
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onBtnCua1Clicked()
{
    doorOpen[0] = !doorOpen[0];
    if (doorOpen[0]) {
        ui->lblTrangThai->setText("Trạng thái: Cửa P1 đang mở");
        ui->btnCua1->setText("Khóa lại nút 1");
        ui->btnCua1->setStyleSheet("background-color: #22c55e; color: white;");
    } else {
        ui->lblTrangThai->setText("Trạng thái: Cửa P1 đang khóa");
        ui->btnCua1->setText("Cửa P1");
        ui->btnCua1->setStyleSheet("background-color: #ef4444; color: white;");
    }
}

void MainWindow::onBtnCua2Clicked()
{
    doorOpen[1] = !doorOpen[1];
    if (doorOpen[1]) {
        ui->lblTrangThai->setText("Trạng thái: Cửa P2 đang mở");
        ui->btnCua2->setText("Khóa lại nút 2");
        ui->btnCua2->setStyleSheet("background-color: #22c55e; color: white;");
    } else {
        ui->lblTrangThai->setText("Trạng thái: Cửa P2 đang khóa");
        ui->btnCua2->setText("Cửa P2");
        ui->btnCua2->setStyleSheet("background-color: #ef4444; color: white;");
    }
}

void MainWindow::onBtnCua3Clicked()
{
    doorOpen[2] = !doorOpen[2];
    if (doorOpen[2]) {
        ui->lblTrangThai->setText("Trạng thái: Cửa P3 đang mở");
        ui->btnCua3->setText("Khóa lại nút 3");
        ui->btnCua3->setStyleSheet("background-color: #22c55e; color: white;");
    } else {
        ui->lblTrangThai->setText("Trạng thái: Cửa P3 đang khóa");
        ui->btnCua3->setText("Cửa P3");
        ui->btnCua3->setStyleSheet("background-color: #ef4444; color: white;");
    }
}

void MainWindow::onBtnCua4Clicked()
{
    doorOpen[3] = !doorOpen[3];
    if (doorOpen[3]) {
        ui->lblTrangThai->setText("Trạng thái: Cửa P4 đang mở");
        ui->btnCua4->setText("Khóa lại nút 4");
        ui->btnCua4->setStyleSheet("background-color: #22c55e; color: white;");
    } else {
        ui->lblTrangThai->setText("Trạng thái: Cửa P4 đang khóa");
        ui->btnCua4->setText("Cửa P4");
        ui->btnCua4->setStyleSheet("background-color: #ef4444; color: white;");
    }
}