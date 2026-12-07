#pragma once

class Paddle
{
    protected:
        void LimitMovement();

    public:
        Paddle(float xParam, float yParam, float widthParam, float heightParam, int speedParam);
        void Draw();
        void Update(float dt);

        float x, y;
        float width, height;
        int speed;
};
