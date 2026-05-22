#include <ostream>
#include <raylib.h>
#include "global.h"
#include "menu.h"

using namespace std;

int main() {
	InitWindow(screenWidth, screenHeight, "Platformer");
	while (!WindowShouldClose()) {
		delta = GetFrameTime();
		mouseScreenPosition = GetMousePosition();
		BeginDrawing();
		ClearBackground(WHITE);
		if (gameActivated) {

		}
		else {
			menu.draw();
		}
		EndDrawing();
	}
	return 0;
}