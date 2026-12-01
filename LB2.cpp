#include <iostream>
#include "ModelWindow.h"
#include <Windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    ModelWindow w;
    w.Read();
    w.Display();
    w.moveH(100);
    w.moveV(50);
    w.resize(640, 480);
    w.setColor("blue");
    w.setVisible(false);
    w.setFrame(true);
    cout << "Після змін:" << endl;
    w.Display();
    cout << "Видиме: " << (w.isVisible() ? "так" : "ні") << endl;
    cout << "Рамка: " << (w.hasFrame() ? "так" : "ні") << endl;
}
