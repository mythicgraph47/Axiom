#include "raylib.h"

int main() {

    InitWindow(800, 600, "Wave Mechanics and Vibrations");
    SetTargetFPS(60);

    
    float dt = GetFrameTime();

    
    //declarations

    float x[5] = {100, 250, 400, 550, 700};
    float y[5] = {300, 300, 300, 300, 300};
    // float x1 = 100, y1 = 300;
    // float x2 = 400, y2 = 300;
    // float x3 = 700, y3 = 300;

    float offset[5] = {0.0, 0.0, 100.0, 0.0, 0.0};
    float verticalVelocity[5] = {0, 0, 0, 0, 0};
    float k_constant = 80.0f; //strength of spring
    float accelerationY;



    while (!WindowShouldClose()) {

    BeginDrawing();
    ClearBackground(BLACK);


    
    //Mechanics

    // accelerationY = -k_constant* offset;
    // verticalVelocity += accelerationY* dt;
    // offset += verticalVelocity* dt;
    // y2 = 300 - offset;

    for (int n = 1; n < 4; ++n)  {

    float leftPull = k_constant* (y[1] - y[2]);
    float rightPull = k_constant* (y[2] - y[3]);
    float accelerationY = leftPull + rightPull;

    verticalVelocity[2] += accelerationY* dt;
    y[2] += verticalVelocity[2]* dt;

    }

    





    
    DrawLineV({x1, y1}, {x2, y2}, 3.0f, WHITE);
    DrawLineV({x2, y2}, {x3, y3}, 3.0f, WHITE);

    DrawCircleV({x1, y1}, 6.0f, RED);
    DrawCircleV({x2, y2}, 6.0f, GREEN);
    DrawCircleV({x3, y3}, 6.0f, RED);

    //lines
    for (int n = 0; n < 4; ++n) {
        float positionX1 = x[n];
        float positionY1 = 300 - y[n];
        float positionX2 = x[n + 1];
        float positionY2 = 300 - y[n + 1];

        DrawLineV({positionX1, positionY1}, {positionX2, positionY2}, 3.0f, WHITE);
    }

    //dots
    for (int n = 0; n < 4; ++n) {
        float positionX = x[n];
        float positionY = 300 - y[n];
        if (n == 0 or n == 4) {
            DrawCircleV({positionX, positionY}, 6.0f; RED);
        } else {
            DrawCircleV({positionX, positionY, 6.0f, GREEN})
        }
    }


    EndDrawing();
    }

    CloseWindow();
    return 0;
}