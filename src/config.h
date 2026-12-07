#pragma once

#include <raylib.h>

namespace Config
{
    constexpr int screenWidth = 1280;
    constexpr int screenHeight = 800;

    constexpr Color green = Color { 38, 185, 154, 255 };
    constexpr Color darkGreen = Color { 20, 160, 133, 255 };
    constexpr Color lightGreen = Color { 129, 204, 184, 255 };
    constexpr Color yellow = Color { 243, 213, 91, 255 };
    constexpr Color darkPurple = Color { 58, 50, 69, 255 };
    constexpr Color purple = Color { 73, 60, 89, 255 };
    constexpr Color lightPurple = Color { 130, 103, 171, 255 };

    constexpr float ballRadius = 12.0;
    constexpr float ballSpeedX = 500.0;
    constexpr float ballSpeedY = 500.0;

    constexpr float paddleWidth = 25.0;
    constexpr float paddleHeight = 120.0;
    constexpr float paddleSpeed = 400.0;
}
