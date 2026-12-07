#include "paddle.h"
#include <raylib.h>

Paddle::Paddle(float xParam, float yParam, float widthParam, float heightParam, int speedParam)
{
    x = xParam;
    y = yParam;
    width = widthParam;
    height = heightParam;
    speed = speedParam;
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
