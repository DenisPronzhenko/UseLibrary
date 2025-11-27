#include "classes.h"
#include <windows.h>

int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    // статичні об'єкти
    Base b;
    DerA a;
    DerB c;
    DerAB d;

    b.myname();
    a.myname();
    c.myname();
    d.myname();

    cout << "\n--- Масив покажчиків ---\n";

    Base* arr[4];

    arr[0] = new Base();
    arr[1] = new DerA();
    arr[2] = new DerB();
    arr[3] = new DerAB();

    for (int i = 0; i < 4; i++)
    {
        arr[i]->myname();
    }

    // звільнення пам'яті
    for (int i = 0; i < 4; i++)
    {
        delete arr[i];
    }

    return 0;
}
