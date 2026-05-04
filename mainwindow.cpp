#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Kết nối nút btnCua1 với hàm onBtnCua1Clicked
    connect(ui->btnCua1, &QPushButton::clicked,
            this, &MainWindow::onBtnCua1Clicked);

    // Trạng thái ban đầu
    doorOpen = false;
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onBtnCua1Clicked()
{
    if (!doorOpen) {
        // Đang khóa → mở ra
        doorOpen = true;
        ui->lblTrangThai->setText("Trạng thái: Đang mở");
        ui->btnCua1->setText("Khóa lại");
        ui->btnCua1->setStyleSheet("background-color: #22c55e; color: white;");
    } else {
        // Đang mở → khóa lại
        doorOpen = false;
        ui->lblTrangThai->setText("Trạng thái: Đang khóa");
        ui->btnCua1->setText("Cửa P1");
        ui->btnCua1->setStyleSheet("background-color: #ef4444; color: white;");
    }
}

void MainWindow::onBtnCua2Clicked()
{
    if (!doorOpen) {
        // Đang khóa → mở ra
        doorOpen = true;
        ui->lblTrangThai->setText("Trạng thái: Đang mở");
        ui->btnCua1->setText("Khóa lại");
        ui->btnCua1->setStyleSheet("background-color: #22c55e; color: white;");
    } else {
        // Đang mở → khóa lại
        doorOpen = false;
        ui->lblTrangThai->setText("Trạng thái: Đang khóa");
        ui->btnCua1->setText("Cửa P1");
        ui->btnCua1->setStyleSheet("background-color: #ef4444; color: white;");
    }
}

void MainWindow::onBtnCua3Clicked()
{
    if (!doorOpen) {
        // Đang khóa → mở ra
        doorOpen = true;
        ui->lblTrangThai->setText("Trạng thái: Đang mở");
        ui->btnCua1->setText("Khóa lại");
        ui->btnCua1->setStyleSheet("background-color: #22c55e; color: white;");
    } else {
        // Đang mở → khóa lại
        doorOpen = false;
        ui->lblTrangThai->setText("Trạng thái: Đang khóa");
        ui->btnCua1->setText("Cửa P1");
        ui->btnCua1->setStyleSheet("background-color: #ef4444; color: white;");
    }
}

void MainWindow::onBtnCua4Clicked()
{
    if (!doorOpen) {
        // Đang khóa → mở ra
        doorOpen = true;
        ui->lblTrangThai->setText("Trạng thái: Đang mở");
        ui->btnCua1->setText("Khóa lại");
        ui->btnCua1->setStyleSheet("background-color: #22c55e; color: white;");
    } else {
        // Đang mở → khóa lại
        doorOpen = false;
        ui->lblTrangThai->setText("Trạng thái: Đang khóa");
        ui->btnCua1->setText("Cửa P1");
        ui->btnCua1->setStyleSheet("background-color: #ef4444; color: white;");
    }
}