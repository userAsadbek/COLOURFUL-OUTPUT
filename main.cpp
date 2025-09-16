
 #include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;
int main() {
    HANDLE screen=GetStdHandle(STD_OUTPUT_HANDLE);
    for (int color=0;color<16;color++) {
        SetConsoleTextAttribute(screen,color);
        cout<<"Hello World"<<endl;
        Sleep(400);
    }
    SetConsoleTextAttribute(screen,7);
    SetConsoleTextAttribute(screen,5);
    cout<<"BOBUR GEY";
    return 0;
}