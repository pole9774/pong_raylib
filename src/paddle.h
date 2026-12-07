#pragma once

class Paddle
{
    protected:
        void LimitMovement();

    public:
        Paddle(float xParam, float yParam);
        void Draw();
        void Update(float dt);

        float x, y;
        float width, height;
        float speed;
};
