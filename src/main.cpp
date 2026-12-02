#include <raylib.h>

const int screenWidth = 1280;
const int screenHeight = 800;

int main()
{
    InitWindow(screenWidth, screenHeight, "Pong Game Raylib");
    SetTargetFPS(60);

    while (WindowShouldClose() == false)
    {
        BeginDrawing();

        ClearBackground(BLACK);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
