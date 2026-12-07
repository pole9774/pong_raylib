#pragma once

class Ball
{
    public:
        Ball();
        void Draw();
        void Update(float dt);
        void CheckScore(int& playerScore, int& opponentScore);
        void ResetBall();

        float x, y;
        float speedX, speedY;
        float radius;
};
