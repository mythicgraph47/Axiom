#include "raylib.h"

int main() {

    InitWindow(800, 600, "Wave Mechanics and Vibrations");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {

        BeginDrawing();
        ClearBackground(BLACK);



        DrawLine(100, 300, 600, 300, WHITE);



        EndDrawing();
    }

    CloseWindow();
    return 0;
}