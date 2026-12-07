#pragma once

#include "paddle.h"

class CPUPaddle: public Paddle
{
    public:
        CPUPaddle(float xParam, float yParam, float widthParam, float heightParam, int speedParam);
        void Update(int ballY, float dt);
};
