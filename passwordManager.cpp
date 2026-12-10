#include <QMainWindow>
#include <QVBoxLayout>
#include <QWidget>
#include "passwordModel.cpp"

class PasswordManager: public QMainWindow
{

public:
    PasswordManager(QWidget *parent = nullptr): QMainWindow(parent)
    {
        setupUI();
    }

private:
    QMainWindow *mainWindow;
    QWidget *centralWidget;
    QVBoxLayout *mainLayout;
    PasswordModel *model;

    void setupUI()
    {
        setWindowTitle("비밀번호 관리자");
        setMinimumSize(600, 400);

        QWidget *centralWidget = new QWidget;
        QVBoxLayout *mainLayout = new QVBoxLayout(centralWidget);

        model = new PasswordModel;
        mainLayout->addWidget(model->getTable());

        centralWidget->setLayout(mainLayout);
        setCentralWidget(centralWidget);
    }
};
