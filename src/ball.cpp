#include "ball.h"
#include <raylib.h>
#include "config.h"

Ball::Ball()
{
    radius = Config::ballRadius;
    x = Config::screenWidth / 2;
    y = Config::screenHeight / 2;
    speedX = Config::ballSpeedX;
    speedY = Config::ballSpeedY;
}

void Ball::Draw()
{
    DrawCircle(x, y, radius, Config::yellow);
}

void Ball::Update(float dt)
{
    x += speedX * dt;
    y += speedY * dt;

    if (y + radius >= GetScreenHeight() || y - radius <= 0)
    {
        speedY *= -1;
    }
}

void Ball::CheckScore(int &playerScore, int &opponentScore)
{
    if (x - radius <= 0)
    {
        opponentScore++;
        ResetBall();
    }
    if (x + radius >= GetScreenWidth())
    {
        playerScore++;
        ResetBall();
    }
}

void Ball::ResetBall()
{
    x = GetScreenWidth() / 2;
    y = GetScreenHeight() / 2;

    int speedChoices[2] = { -1, 1 };
    speedX *= speedChoices[GetRandomValue(0, 1)];
    speedY *= speedChoices[GetRandomValue(0, 1)];
}
