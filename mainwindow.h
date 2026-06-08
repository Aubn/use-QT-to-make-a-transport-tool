#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTcpServer>
#include <QTcpSocket>
#include <QFile>
#include <QProgressBar>
#include <QListWidget>
#include <QLineEdit>
#include <QPushButton>
#include <QLabel>
#include <QGroupBox>

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onStartServer();
    void onSelectFile();
    void onSendFile();
    void onSelectSaveDir();
    void onSendDirectory();   // 新增：发送目录

    void onNewConnection();
    void onReadyRead();
    void onBytesWritten(qint64 bytes);
    void onSocketError();

private:
    void setupUI();
    void sendFile(const QString &filePath, QTcpSocket *socket);
    void sendDirectory(const QString &dirPath, QTcpSocket *socket);
    void resetReceiveState();

    // UI 控件（使用指针成员）
    QLineEdit   *m_ipEdit;
    QLineEdit   *m_portEdit;
    QLineEdit   *m_localPortEdit;
    QLineEdit   *m_filePathEdit;
    QLineEdit   *m_saveDirEdit;
    QPushButton *m_startServerBtn;
    QPushButton *m_selectFileBtn;
    QPushButton *m_sendFileBtn;
    QPushButton *m_selectSaveDirBtn;
    QPushButton *m_sendDirBtn;
    QProgressBar *m_progressBar;
    QListWidget *m_logList;

    // 网络与文件
    QTcpServer *m_tcpServer;
    QTcpSocket *m_tcpSocket;      // 用于发送的连接
    QTcpSocket *m_recvSocket;     // 用于接收的连接
    QFile *m_localFile;
    QFile *m_recvFile;

    // 发送状态
    qint64 m_totalBytes;
    qint64 m_bytesWritten;
    qint64 m_bytesToWrite;
    QString m_fileName;
    bool m_isSending;

    // 接收状态
    quint64 m_headerSize;
    bool m_headerReceived;
    qint64 m_recvTotalBytes;
    qint64 m_recvBytes;
    QString m_recvFileName;
    QString m_saveDirectory;
};

#endif // MAINWINDOW_H