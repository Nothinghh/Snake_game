#include<iostream>
#include<conio.h>
using namespace std;
bool Gamestart;
const int width = 40, height = 20;
int x, y, fruitX, fruitY, score;
enum eDirection { STOP = 0, LEFT, RIGHT , UP , DOWN };
eDirection dir;
int fruit() {
	fruitX = rand() % width;
	fruitY = rand() % height;
	return fruitX, fruitY;
}
void setup() {
	Gamestart = false;
	x = width / 2;
	y = height / 2;
	fruit();
	score = 0;
}
void draw(){
	system("cls");
	for (int i = 0; i < width+2; i++) {
		cout << "#";
	}
	cout << endl;
	for (int i = 0; i < height; i++) {
		for (int j = 0; j < width;j++) {
			if (j == 0) {
				cout << "#";
			}
			if (i == y && j == x) {
				cout << "O";
			}
			else if (i == fruitY && j == fruitX) {
				cout << "F";
			}
				cout << " ";
			if (j == width - 1) {
				cout << "#";
			}
		}
		cout << endl;
	}
	for (int i = 0; i < width+2; i++) {
		cout << "#";
	}
	cout << endl;
	cout << "Score = " << score;
}
void input(){
	if (_kbhit()) {
		switch (_getch())
		{
		case 'a':
			dir = LEFT;
			break;
		case 'd':
			dir = RIGHT;
			break;
		case 'w':
			dir = UP;
			break;
		case 's':
			dir = DOWN;
			break;
		case 'x':
			Gamestart = true;
			break;
		}
	}


}
void logic(){
	switch (dir)
	{
	case LEFT:
		x--;
		break;
	case RIGHT:
		x++;
		break;
	case UP:
		y--;
		break;
	case DOWN:
		y++;
		break;
	default:
		break;
	}
	if (x > width) {
		x = 0;
	}
	if (x < 0) {
		x = width - 1;
	}
	if (y > height) {
		y = 0;
	}
	if (y < 0) {
		y = height - 1;
	}
	if (x == fruitX && y == fruitY) {
		cout << " ";
		score++;
		fruit();
	}
}

int main() {
	setup();
	while (!Gamestart) {
		draw();
		input();
		logic();

	}
}