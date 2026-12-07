#include "CPUpaddle.h"

CPUPaddle::CPUPaddle(float xParam, float yParam, float widthParam, float heightParam, int speedParam)
    : Paddle(xParam, yParam, widthParam, heightParam, speedParam)
{
}

void CPUPaddle::Update(int ballY, float dt)
{
    if (y + height / 2 > ballY)
    {
        y -= speed * dt;
    }
    if (y + height / 2 <= ballY)
    {
        y += speed * dt;
    }

    LimitMovement();
}
