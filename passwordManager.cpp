#include <QMainWindow>
#include <QVBoxLayout>
#include <QWidget>

class PasswordManager: public QMainWindow
{
public:
    PasswordManager(QWidget *parent = nullptr): QMainWindow(parent)
    {
        setupUI();
    }

private:
    void setupUI()
    {
        setWindowTitle("비밀번호 관리자");
        setMinimumSize(600, 400);

        QWidget *centralWidget = new QWidget;
        QVBoxLayout *mainLayout = new QVBoxLayout(centralWidget);
        centralWidget->setLayout(mainLayout);
        setCentralWidget(centralWidget);
    }
};
