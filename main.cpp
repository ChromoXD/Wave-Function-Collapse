#include <iostream>
#include <raylib.h>
#include "main.h"
#include <fstream>
#include <json/json.h>

int main()
{
    const int screenWidth = 1200;
    const int screenHeight = 800;

    InitWindow(screenWidth, screenHeight, "[WFC]");

    camera.fovy = 90;
    camera.position = {0.0f, 1.0f, 0.0f};
    camera.projection = CAMERA_PERSPECTIVE;
    camera.target = {1.0f, 0.0f, 0.0f};
    camera.up = {0.0f, 1.0f, 0.0f};

    std::fstream file("");


    Model model = LoadModel("X:/aweome/smth/Wave Function Collapse/Assets/buildings/building-a.obj");
    Texture2D texture = LoadTexture("X:/aweome/smth/Wave Function Collapse/Assets/buildings/Textures/colormap.png");
    model.materials[0].maps[MATERIAL_MAP_DIFFUSE].texture = texture;

    SetTargetFPS(60);
    

    printf("Meshes: %d\n", model.meshCount);
    
    HideCursor();
    DisableCursor();

    while (!WindowShouldClose())
    {
        BeginDrawing();
        BeginMode3D(camera);

        UpdateCamera(&camera, CAMERA_FREE);
        ClearBackground(RAYWHITE);

        DrawModel(model, {0.5,0.0,0.5}, 1.0f, WHITE);

        DrawGrid(10,1);

        EndMode3D();
        EndDrawing();
    }

    UnloadTexture(texture);
    UnloadModel(model);
    CloseWindow();

    return 0;
}