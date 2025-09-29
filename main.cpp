#include <iostream>
#include <conio.h>
#include <windows.h>
using namespace std;

struct FCharacter
{
	int X;
	int Y;
	char Shape;
};

FCharacter Characters[3];

void RenderCharacter(FCharacter InData)
{
	COORD Position;
	Position.X = InData.X;
	Position.Y = InData.Y;

	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), Position);
	cout << InData.Shape;
}

void Render()
{
	for (int i = 0; i < 3; ++i)
	{
		RenderCharacter(Characters[i]);
	}
}

void Init()
{
	Characters[0].X = 1;
	Characters[0].Y = 1;
	Characters[0].Shape = 'P';

	Characters[1].X = 10;
	Characters[1].Y = 10;
	Characters[1].Shape = 'M';

	Characters[2].X = 5;
	Characters[2].Y = 5;
	Characters[2].Shape = 'M';
}

// entrypoint
int main()
{
	Init();
	Render();

	return 0;
}