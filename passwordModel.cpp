#include <QTableWidget>
#include <QHeaderView>

class PasswordModel
{
public:
    PasswordModel()
    {
        table = new QTableWidget(0, 3);
        table->setHorizontalHeaderLabels({"서비스", "아이디", "비밀번호"});
        table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
        table->setEditTriggers(QAbstractItemView::NoEditTriggers);
        table->setSelectionBehavior(QAbstractItemView::SelectRows);

    }

QTableWidget *getTable()
    {
    return table;
    }

private:
    QTableWidget *table;
};

