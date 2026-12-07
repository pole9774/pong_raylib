#include "CPUpaddle.h"

CPUPaddle::CPUPaddle(float xParam, float yParam)
    : Paddle(xParam, yParam)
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
