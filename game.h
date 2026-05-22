#pragma once
#include <raylib.h>
#include <vector>
#include "global.h"
using namespace std;

class Character {
protected:
public:
	Rectangle hitbox{};
	Camera2D camera{};
	bool playerControl;
	void updateCamera();
	virtual void draw() = 0;
};

class Player: public Character {
private:
public:
	void draw();
};

class Game {
private:
	bool initialized = false;
	Character* characterControlled = nullptr;
	vector<Character*> charactersVector{};
public:
	void initialize();
	void draw();
};

