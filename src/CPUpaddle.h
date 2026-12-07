#pragma once

#include "paddle.h"

class CPUPaddle: public Paddle
{
    public:
        CPUPaddle(float xParam, float yParam);
        void Update(int ballY, float dt);
};
