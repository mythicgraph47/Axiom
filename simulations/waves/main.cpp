#include "raylib.h"

int main() {

    InitWindow(800, 600, "Wave Mechanics and Vibrations");
    SetTargetFPS(60);

    //declarations

    float x[5] = {100, 250, 400, 550, 700};
    // float x1 = 100, y1 = 300;
    // float x2 = 400, y2 = 300;
    // float x3 = 700, y3 = 300;

    float offset[5] = {0.0, 0.0, 100.0, 0.0, 0.0};
    float verticalVelocity[5] = {0, 0, 0, 0, 0};
    float k_constant = 80.0f; //strength of spring
    while (!WindowShouldClose()) {

    BeginDrawing();
    ClearBackground(BLACK);
    float dt = GetFrameTime();
    if (dt > 0.033f) dt = 0.033f;


    
    //Mechanics

    // accelerationY = -k_constant* offset;
    // verticalVelocity += accelerationY* dt;
    // offset += verticalVelocity* dt;
    // y2 = 300 - offset;

    for (int n = 1; n < 4; ++n)  {

    float leftPull = k_constant * (offset[n - 1] - offset[n]);
    float rightPull = k_constant * (offset[n + 1] - offset[n]);
    float accelerationY = leftPull + rightPull;

    verticalVelocity[n] += accelerationY * dt;
    offset[n] += verticalVelocity[n] * dt;
    //damping
    offset[n] *= 0.921f;

    }

    





    
    // DrawLineV({x1, y1}, {x2, y2}, 3.0f, WHITE);
    // DrawLineV({x2, y2}, {x3, y3}, 3.0f, WHITE);

    // DrawCircleV({x1, y1}, 6.0f, RED);
    // DrawCircleV({x2, y2}, 6.0f, GREEN);
    // DrawCircleV({x3, y3}, 6.0f, RED);

    //lines
    for (int n = 0; n < 4; ++n) {
        float px1 = x[n];
        float py1 = 300 - offset[n];
        float px2 = x[n + 1];
        float py2 = 300 - offset[n + 1];

        DrawLineEx({px1, py1}, {px2, py2}, 3.0f, WHITE);
    }

    //dots
    for (int n = 0; n < 5; ++n) {
        float positionX = x[n];
        float positionY = 300 - offset[n];
        if (n == 0 or n == 4) {
            DrawCircleV({positionX, positionY}, 6.0f, RED);
        } else {
            DrawCircleV({positionX, positionY}, 6.0f, GREEN);
        }
    }


    EndDrawing();
    }

    CloseWindow();
    return 0;
}