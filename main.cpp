#include <iostream>
#include <conio.h>
#include <windows.h>
using namespace std;

bool bIsRunning = true;

int PlayerX = 1;
int PlayerY = 1;
char PlayerShape = 'P';

int MonsterX = 5;
int MonsterY = 5;
char MonsterShape = 'M';

int KeyCode;

void Input()
{
    KeyCode = _getch();
}

void Process()
{
    if (KeyCode == 'w')
    {
        PlayerY--;
    }
    else if (KeyCode == 's')
    {
        PlayerY++;
    }
    else if (KeyCode == 'a')
    {
        PlayerX--;
    }
    else if (KeyCode == 'd')
    {
        PlayerX++;
    }
    else if (KeyCode == 'q') 
    {
        bIsRunning = false;
    }
}

void Render()
{
    system("cls");
    for (int Y = 0; Y < 20; ++Y)
    {
        for (int X = 0; X < 20; ++X)
        {
            if (PlayerX == X && PlayerY == Y)
            {
                cout << PlayerShape;
            }
            else if (MonsterX == X && MonsterY == Y)
            {
                cout << MonsterShape;
            }
            else
            {
                cout << ' ';
            }
        }
        cout << endl;
    }
}

int main()
{
    while (bIsRunning)
    {
        Input();
        Process();
        Render();
        Sleep(100);
    }

    return 0;
}