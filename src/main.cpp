#include <raylib.h>
#include "config.h"
#include "ball.h"
#include "paddle.h"
#include "CPUpaddle.h"

int playerScore = 0;
int opponentScore = 0;

Ball ball = Ball();
Paddle player = Paddle(10, Config::screenHeight / 2 - Config::paddleHeight / 2);
CPUPaddle opponent = CPUPaddle(Config::screenWidth - (10 + Config::paddleWidth), Config::screenHeight / 2 - Config::paddleHeight / 2);

void PaddleCollisions()
{
    if (CheckCollisionCircleRec(Vector2 { ball.x, ball.y }, ball.radius, Rectangle { player.x, player.y, player.width, player.height }) && ball.speedX < 0)
    {
        ball.speedX *= -1;
    }
    if (CheckCollisionCircleRec(Vector2 { ball.x, ball.y }, ball.radius, Rectangle { opponent.x, opponent.y, opponent.width, opponent.height }) && ball.speedX > 0)
    {
        ball.speedX *= -1;
    }
}

int main () 
{
    InitWindow(Config::screenWidth, Config::screenHeight, "Pong Raylib");
    SetTargetFPS(60);

    while (WindowShouldClose() == false)
    {
        float dt = GetFrameTime();

        ball.Update(dt);
        player.Update(dt);
        opponent.Update(ball.y, dt);

        PaddleCollisions();

        ball.CheckScore(playerScore, opponentScore);

        BeginDrawing();

        ClearBackground(Config::darkGreen);
        DrawRectangle(0, 0, Config::screenWidth / 2, Config::screenHeight, Config::green);
        DrawCircle(Config::screenWidth / 2, Config::screenHeight / 2, 150, Config::lightGreen);
        DrawLine(Config::screenWidth / 2, 0, Config::screenWidth / 2, Config::screenHeight, WHITE);

        ball.Draw();
        player.Draw();
        opponent.Draw();

        DrawText(TextFormat("%d", playerScore), Config::screenWidth / 4 - 20, 20, 80, WHITE);
        DrawText(TextFormat("%d", opponentScore), 3 * Config::screenWidth / 4 - 20, 20, 80, WHITE);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
