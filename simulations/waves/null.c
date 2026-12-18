#include "raylib.h"

int main() {

    InitWindow(800, 600, "Wave Mechanics and Vibrations");
    SetTargetFPS(60);


    //declarations
    float x1 = 100,  y1 = 300;
    float x2 = 310,  y2 = 300;
    float x3 = 700,  y3 = 300;

    while (!WindowShouldClose()) {

        BeginDrawing();
        ClearBackground(BLACK);



        DrawLineEx({x1, y1}, {x2, y2}, 3.0f, WHITE);

        DrawLineEx({x2, y2}, {x3, y3}, 3.0f, WHITE);

        DrawCircleV({x1, y1}, 6.0f, RED);
        DrawCircleV({x2, y2}, 6.0f, GREEN);
        DrawCircleV({x3, y3}, 6.0f, RED);






        EndDrawing();
    }

    CloseWindow();
    return 0;
}