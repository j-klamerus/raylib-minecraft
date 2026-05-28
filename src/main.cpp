#include "raylib.h"
#include <iostream>
#include "test.h"

int main(void)
{

    Camera3D playerCam = {{10.0f, 10.0f, 10.0f}, {1.0f, 1.0f, 1.0f}, {1.0f, 1.0f, 1.0f}, 50.0f, 1};
    int cameraMode = CAMERA_FIRST_PERSON;

    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "RayCraft");

    DisableCursor();
    SetTargetFPS(60);               

    while (!WindowShouldClose())
    {
        UpdateCamera(&playerCam, cameraMode);
        BeginDrawing();

            ClearBackground(RAYWHITE);

            BeginMode3D(playerCam);
                DrawCube({1.0f, 1.0f, 1.0f}, 10.0f, 10.f, 10.0f, BLACK);
            EndMode3D();

        EndDrawing();
    }


    CloseWindow();       

    return 0;
}