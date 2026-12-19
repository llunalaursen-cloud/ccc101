#include "stdio.h"
#include "windows.h"

void gotoxy(int x, int y) {
    COORD pos = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}
 int main() {
    int x = 0, y = 0;
    int maxX = 40, maxY = 10;

    //Move Right
    for (; x < maxX; x++) {
        system("cls");
        gotoxy(x, y);
        printf("*");
        Sleep(20);
    }

    //Move Down
    for (; y < maxY; y++) {
        system("cls");
        gotoxy(x, y);
        printf("*");
        Sleep(20);
    }

    //Move Left
    for (; x > 0; x--) {
        system("cls");
        gotoxy(x, y);
        printf("*");
        Sleep(20);
    }

    //Move Up
    for (; y > 0; y--) {
        system("cls");
        gotoxy(x, y);
        printf("*");
        Sleep(20);
    }

    gotoxy(0, maxY + 2);
    return 0;
 }









 