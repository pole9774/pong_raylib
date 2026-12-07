#include "paddle.h"
#include <raylib.h>
#include "config.h"

Paddle::Paddle(float xParam, float yParam)
{
    x = xParam;
    y = yParam;
    width = Config::paddleWidth;
    height = Config::paddleHeight;
    speed = Config::paddleSpeed;
}

void Paddle::LimitMovement()
{
    if (y <= 0)
    {
        y = 0;
    }
    if (y + height >= GetScreenHeight())
    {
        y = GetScreenHeight() - height;
    }
}

void Paddle::Draw()
{
    DrawRectangleRounded(Rectangle { x, y, width, height }, 0.8, 0, WHITE);
}

void Paddle::Update(float dt)
{
    if (IsKeyDown(KEY_UP))
    {
        y -= speed * dt;
    }
    if (IsKeyDown(KEY_DOWN))
    {
        y += speed * dt;
    }

    LimitMovement();
}
