#include <iostream>
#include <raylib.h>
#include "main.h"

int main()
{
    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "[WFC]");

    camera.fovy = 90;
    camera.position = {0.0f, 1.0f, 0.0f};
    camera.projection = CAMERA_PERSPECTIVE;
    camera.target = {1.0f, 0.0f, 0.0f};
    camera.up = {0.0f, 1.0f, 0.0f};


    SetTargetFPS(60);
    
    HideCursor();
    

    while (!WindowShouldClose())
    {
        BeginDrawing();
        BeginMode3D(camera);

        UpdateCamera(&camera, CAMERA_FREE);
        ClearBackground(RAYWHITE);

        DrawGrid(10,10);

        EndMode3D();
        EndDrawing();
    }

    CloseWindow();

    return 0;
}