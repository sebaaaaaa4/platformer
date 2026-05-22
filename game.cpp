#include "game.h"

void Character::updateCamera() {
	camera = {
		{ screenWidth / 2.0f, screenHeight / 2.0f },
		{hitbox.x, hitbox.y},
		0.0f,
		1.0f
	};
}

void Game::initialize() {
	if (!initialized) {
		initialized = true;
	}
}

void Game::draw() {
	BeginMode2D(characterControlled->camera);
	mouseWorldPosition = GetScreenToWorld2D(mouseScreenPosition, characterControlled->camera);
	EndMode2D();
}