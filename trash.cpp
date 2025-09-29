#include <iostream>
#include <conio.h>
#include <windows.h>
using namespace std;

const int VK_W = 0x57; // W
const int VK_S = 0x53; // S
const int VK_A = 0x41; // A
const int VK_D = 0x44; // D
const int VK_ESC = 0x1B;	// ESC

void GotoXY(int x, int y)
{
	COORD Cur;
	Cur.X = x;
	Cur.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), Cur);
}

void HideCursor()
{
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	CONSOLE_CURSOR_INFO cursorInfo;
	GetConsoleCursorInfo(hConsole, &cursorInfo);
	cursorInfo.bVisible = FALSE;
	SetConsoleCursorInfo(hConsole, &cursorInfo);
}

int main()
{
	int PlayerX = 1, PlayerY = 1;
	char Player = 'P';
	int MonsterX = 10, MonsterY = 10;
	char Monster = 'M';

	system("cls");
	HideCursor();

	while (true)
	{
		if (GetAsyncKeyState(VK_W) && 0x8000)
		{
			PlayerY--;
		}
		if (GetAsyncKeyState(VK_S) && 0x8000)
		{
			PlayerY++;
		}
		if (GetAsyncKeyState(VK_A) && 0x8000)
		{
			PlayerX--;
		}
		if (GetAsyncKeyState(VK_D) && 0x8000)
		{
			PlayerX++;
		}
		if (GetAsyncKeyState(VK_ESC) && 0x8000)
		{
			break;
		}

		system("cls");

		GotoXY(PlayerX, PlayerY);
		cout << Player;

		GotoXY(MonsterX, MonsterY);
		cout << Monster;

		GotoXY(PlayerX, PlayerY);

		Sleep(100);
	}

	return 0;
}