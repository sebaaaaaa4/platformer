#pragma once
#include <raylib.h>
#include <string>
#include "global.h"
using namespace std;

class Button {
private:
	int action = 0;
	int fontSize = 50;
	string text = "";
	Rectangle rec{};

public:

	Button(int action, Rectangle rec) {
		this->action = action;
		this->rec = rec;
		this->text = text;
	}

	Button(int action, Rectangle rec, string text) {
		this->action = action;
		this->rec = rec;
		this->text = text;
	}

	Button(int action, Rectangle rec, string text, int fontSize) {
		this->action = action;
		this->rec = rec;
		this->text = text;
		this->fontSize = fontSize;
	}

	bool isClicked() {
		return IsMouseButtonPressed(MOUSE_BUTTON_LEFT) && CheckCollisionPointRec(mouseWorldPosition, rec) ? true : false;
	}

	void draw() {
		DrawRectangleRec(rec, RED);
		if (text != "") {
			DrawText(text.c_str(), rec.x + 10, rec.y + rec.height / 2 - fontSize/2, fontSize, WHITE);
		}
	}
};

class Menu {
private:
	Button* buttons[3] = {
		new Button(0, {100,50,400,200}, "Graj", 100),
		new Button(1, {100, 300, 400, 200},"Opcje", 70),
		new Button(2,{100, 550, 400, 200},"Twórcy")
	};

public:
	void draw() {
		for (int i = 0; i < 3; ++i) {
			buttons[i]->draw();		//ฅ^>⩊<^ ฅ
			if (buttons[0]->isClicked()) {
				gameActivated = true;
			}
		}
	}
};

Menu menu;