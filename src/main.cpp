#include <iostream>
#include <string>
#include "database.h"
#include "student.h"

using namespace std;

int printCallback(void *, int, char **, char **);
void showMenu();

int main()
{

    int op;
    Database db("data/student.db");
    while (true)
    {
        showMenu();
        cin >> op;
        if (op == 0)
        {
            break;
        }
        //增
        else if (op == 1)
        {
            string name;
            int age, score;
            cout << "请输入姓名，年龄以及分数" << endl;
            cin >> name >> age >> score;
            Student s(name, age, score);
            string sql = "INSERT INTO student (name, age, score) VALUES ('" + s.name + "', " + to_string(s.age) + ", " + to_string(s.score) + ");";
            if (db.execute(sql))
                cout << "添加成功" << endl;
        }
        //删
        else if (op == 2)
        {
            int id;
            cout << "请输入删除学生的编号: " << endl;
            cin >> id;
            string sql = "DELETE FROM student WHERE id = " + to_string(id) + ";";
            if (db.execute(sql))
                cout << "删除成功" << endl;
        }
        //改
        else if (op == 3)
        {
            int id;
            double score;
            cout << "请输入更新学生的编号以及新的成绩: " << endl;
            cin >> id >> score;
            string sql = "UPDATE student SET score = " + to_string(score) + " WHERE id = " + to_string(id) + ";";
            if (db.execute(sql))
                cout << "更新成功" << endl;
        }
        //查
        else if (op == 4)
        {
            cout << "-------学生列表-------" << endl;
            db.execute("SELECT * FROM student;", printCallback);
        }
    }

    return 0;
}
//菜单
void showMenu()
{
    cout << "===== Student DB =====" << endl;
    cout << "1. Add student" << endl;
    cout << "2. Delete student" << endl;
    cout << "3. Update student" << endl;
    cout << "4. List students" << endl;
    cout << "0. Exit" << endl;
    cout << "Please Enter a choise" << endl;
}
//回调函数
int printCallback(void *data, int argc, char **argv, char **azColName)
{
    for (int i = 0; i < argc; i++)
    {
        cout << azColName[i] << ": " << (argv[i] ? argv[i] : "NULL") << " | ";
    }
    cout << endl;
    return 0;
}