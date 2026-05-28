#include "raylib.h"
#include <iostream>
#include "test.h"

int main(void)
{

    Camera3D playerCam = {{10.0f, 10.0f, 10.0f}, {1.0f, 1.0f, 1.0f}, {1.0f, 1.0f, 1.0f}, 50.0f, 1};

    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "RayCraft");

    SetTargetFPS(60);               

    while (!WindowShouldClose())
    {

        BeginDrawing();

            //ClearBackground(RAYWHITE);
            DrawCube({1.0f, 1.0f, 1.0f}, 10.0f, 10.f, 10.0f, BLACK);
            UpdateCamera(&playerCam, 1);

        EndDrawing();
    }


    CloseWindow();       

    return 0;
}