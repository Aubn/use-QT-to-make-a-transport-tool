/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.5.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QPushButton *startServerBtn;
    QLineEdit *ipEdit;
    QLineEdit *portEdit;
    QLineEdit *localPortEdit;
    QPushButton *selectFileBtn;
    QLineEdit *filePathEdit;
    QPushButton *sendFileBtn;
    QListWidget *logList;
    QProgressBar *progressBar;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QStatusBar *statusbar;
    QMenuBar *menubar;
    QMenu *menu;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        startServerBtn = new QPushButton(centralwidget);
        startServerBtn->setObjectName("startServerBtn");
        startServerBtn->setGeometry(QRect(500, 110, 81, 31));
        ipEdit = new QLineEdit(centralwidget);
        ipEdit->setObjectName("ipEdit");
        ipEdit->setGeometry(QRect(280, 70, 113, 20));
        portEdit = new QLineEdit(centralwidget);
        portEdit->setObjectName("portEdit");
        portEdit->setGeometry(QRect(280, 100, 113, 20));
        localPortEdit = new QLineEdit(centralwidget);
        localPortEdit->setObjectName("localPortEdit");
        localPortEdit->setGeometry(QRect(500, 70, 113, 20));
        selectFileBtn = new QPushButton(centralwidget);
        selectFileBtn->setObjectName("selectFileBtn");
        selectFileBtn->setGeometry(QRect(220, 120, 81, 31));
        filePathEdit = new QLineEdit(centralwidget);
        filePathEdit->setObjectName("filePathEdit");
        filePathEdit->setGeometry(QRect(260, 160, 113, 20));
        sendFileBtn = new QPushButton(centralwidget);
        sendFileBtn->setObjectName("sendFileBtn");
        sendFileBtn->setGeometry(QRect(220, 190, 81, 31));
        logList = new QListWidget(centralwidget);
        logList->setObjectName("logList");
        logList->setGeometry(QRect(220, 280, 351, 251));
        progressBar = new QProgressBar(centralwidget);
        progressBar->setObjectName("progressBar");
        progressBar->setGeometry(QRect(260, 230, 118, 23));
        progressBar->setValue(24);
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(220, 0, 291, 51));
        QFont font;
        font.setPointSize(36);
        label->setFont(font);
        label->setLineWidth(6);
        label->setTextFormat(Qt::AutoText);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(220, 70, 61, 20));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(220, 160, 31, 20));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(220, 230, 31, 20));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(220, 260, 31, 20));
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(220, 100, 61, 20));
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(440, 70, 61, 20));
        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 18));
        menu = new QMenu(menubar);
        menu->setObjectName("menu");
        MainWindow->setMenuBar(menubar);
        QWidget::setTabOrder(ipEdit, selectFileBtn);
        QWidget::setTabOrder(selectFileBtn, portEdit);
        QWidget::setTabOrder(portEdit, localPortEdit);
        QWidget::setTabOrder(localPortEdit, startServerBtn);
        QWidget::setTabOrder(startServerBtn, filePathEdit);
        QWidget::setTabOrder(filePathEdit, sendFileBtn);
        QWidget::setTabOrder(sendFileBtn, logList);

        menubar->addAction(menu->menuAction());

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        startServerBtn->setText(QCoreApplication::translate("MainWindow", "\345\274\200\345\247\213\347\233\221\345\220\254", nullptr));
        selectFileBtn->setText(QCoreApplication::translate("MainWindow", "\351\200\211\346\213\251\344\274\240\350\276\223\346\226\207\344\273\266", nullptr));
        sendFileBtn->setText(QCoreApplication::translate("MainWindow", "\345\217\221\351\200\201\346\226\207\344\273\266", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\346\226\207\344\273\266\344\274\240\350\276\223\347\263\273\347\273\237", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\350\276\223\345\205\245IP\345\234\260\345\235\200", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\346\226\207\344\273\266\357\274\232", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "\350\277\233\345\272\246\357\274\232", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "\346\227\245\345\277\227\357\274\232", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "\347\253\257\345\217\243\345\217\267", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "\347\233\221\345\220\254\347\253\257\345\217\243", nullptr));
        menu->setTitle(QCoreApplication::translate("MainWindow", "\345\265\214\345\205\245\345\274\217\344\275\234\344\270\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
