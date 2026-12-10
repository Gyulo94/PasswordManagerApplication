#include <QApplication>
#include "passwordManager.cpp"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    PasswordManager manager;
    manager.show();

    return app.exec();
}
