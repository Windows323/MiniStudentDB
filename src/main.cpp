#include <iostream>

using namespace std;

void showMenu();
int main()
{

    int op;
    while (cin >> op)
    {
        showMenu();
        if (op == 0)
        {
            break;
        }
        else if (op == 1)
        {
        }
        else if (op == 2)
        {
        }
        else if (op == 3)
        {
        }
        else if (op == 4)
        {
        }
    }

    return 0;
}

void showMenu()
{
    cout << "===== Student DB =====" << endl;
    cout << "1. Add student" << endl;
    cout << "2. Delete student" << endl;
    cout << "3. Update student" << endl;
    cout << "4. List students" << endl;
    cout << "0. Exit" << endl;
}