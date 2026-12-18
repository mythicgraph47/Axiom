#include "raylib.h"

int main() {
    InitWindow(800, 600, "Wave Mechanics and Vibrations");
    SetTargetFPS(60);

    // --- persistent state (declared ONCE, before the loop) ---
    float x1 = 100, y1 = 300;
    float x2 = 400, y2 = 300;
    float x3 = 700, y3 = 300;

    float offset = 100.0f;
    float verticalVelocity = 0.0f;
    float k_constant = 80.0f;

    while (!WindowShouldClose()) {

        // --- compute dt every frame ---
        float dt = GetFrameTime();

        // --- physics ---
        float accelerationY = -k_constant * offset;
        verticalVelocity += accelerationY * dt;
        offset += verticalVelocity * dt;

        // --- convert physics offset to screen y ---
        y2 = 300 - offset;

        // --- draw ---
        BeginDrawing();
        ClearBackground(BLACK);

        // DrawLineV({x1, y1}, {x2, y2}, 3.0f, WHITE);
        // DrawLineV({x2, y2}, {x3, y3}, 3.0f, WHITE);

        // DrawCircleV({x1, y1}, 6.0f, RED);
        // DrawCircleV({x2, y2}, 6.0f, GREEN);
        // DrawCircleV({x3, y3}, 6.0f, RED);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}