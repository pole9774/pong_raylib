#pragma once

class Ball
{
    public:
        Ball();
        void Draw();
        void Update(float dt, int& playerScore, int& opponentScore);
        void ResetBall();

        float x, y;
        int speedX, speedY;
        int radius;
};
