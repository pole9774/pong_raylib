#include <raylib.h>

const int screenWidth = 1280;
const int screenHeight = 800;

Color green = Color { 38, 185, 154, 255 };
Color darkGreen = Color { 20, 160, 133, 255 };
Color lightGreen = Color { 129, 204, 184, 255 };
Color yellow = Color { 243, 213, 91, 255 };

int playerScore = 0;
int opponentScore = 0;

class Ball
{
    public:
        float x, y;
        int speedX, speedY;
        int radius;

        void Draw()
        {
            DrawCircle(x, y, radius, yellow);
        }

        void Update()
        {
            x += speedX;
            y += speedY;

            if (y + radius >= GetScreenHeight() || y - radius <= 0)
            {
                speedY *= -1;
            }
            if (x - radius <= 0)
            {
                opponentScore++;
                ResetBall();
            }
            if (x + radius >= GetScreenWidth())
            {
                playerScore++;
                ResetBall();
            }
        }

        void ResetBall()
        {
            x = GetScreenWidth() / 2;
            y = GetScreenHeight() / 2;

            int speedChoices[2] = { -1, 1 };
            speedX *= speedChoices[GetRandomValue(0, 1)];
            speedY *= speedChoices[GetRandomValue(0, 1)];
        }
};

class Paddle
{
    protected:
        void LimitMovement()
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

    public:
        float x, y;
        float width, height;
        int speed;
    
        void Draw()
        {
            DrawRectangleRounded(Rectangle { x, y, width, height }, 0.8, 0, WHITE);
        }

        void Update()
        {
            if (IsKeyDown(KEY_UP))
            {
                y -= speed;
            }
            if (IsKeyDown(KEY_DOWN))
            {
                y += speed;
            }

            LimitMovement();
        }
};

class CPUPaddle: public Paddle
{
    public:
        void Update(int ballY)
        {
            if (y + height / 2 > ballY)
            {
                y -= speed;
            }
            if (y + height / 2 <= ballY)
            {
                y += speed;
            }

            LimitMovement();
        }
};

int main () 
{
    InitWindow(screenWidth, screenHeight, "Pong Raylib");
    SetTargetFPS(60);

    Ball ball;
    ball.radius = 20;
    ball.x = screenWidth / 2;
    ball.y = screenHeight / 2;
    ball.speedX = 8;
    ball.speedY = 8;

    Paddle player;
    player.x = 10;
    player.y = screenHeight / 2 - 60;
    player.width = 25;
    player.height = 120;
    player.speed = 6;

    CPUPaddle opponent;
    opponent.x = screenWidth - 35;
    opponent.y = screenHeight / 2 - 60;
    opponent.width = 25;
    opponent.height = 120;
    opponent.speed = 6;

    while (WindowShouldClose() == false)
    {
        ball.Update();
        player.Update();
        opponent.Update(ball.y);

        if (CheckCollisionCircleRec(Vector2 { ball.x, ball.y }, ball.radius, Rectangle { player.x, player.y, player.width, player.height }))
        {
            ball.speedX *= -1;
        }
        if (CheckCollisionCircleRec(Vector2 { ball.x, ball.y }, ball.radius, Rectangle { opponent.x, opponent.y, opponent.width, opponent.height }))
        {
            ball.speedX *= -1;
        }

        BeginDrawing();

        ClearBackground(darkGreen);
        DrawRectangle(0, 0, screenWidth / 2, screenHeight, green);
        DrawCircle(screenWidth / 2, screenHeight / 2, 150, lightGreen);
        DrawLine(screenWidth / 2, 0, screenWidth / 2, screenHeight, WHITE);

        ball.Draw();
        player.Draw();
        opponent.Draw();

        DrawText(TextFormat("%d", playerScore), screenWidth / 4 - 20, 20, 80, WHITE);
        DrawText(TextFormat("%d", opponentScore), 3 * screenWidth / 4 - 20, 20, 80, WHITE);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
