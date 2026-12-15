#include "raylib.h"

int main(void) {
    InitWindow(700, 600, "Run & Die - Menu");
    SetTargetFPS(60);

    
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(DARKGRAY);

        DrawText("Start", 35, 50, 25, BLACK);
        DrawRectangleLines(30, 50, 80,25, BLACK);

        DrawText("Settings", 35, 90, 25, BLACK);
        DrawRectangleLines(30, 90, 120,25, BLACK);

        DrawText("Surprise", 35, 130, 25, BLACK);
        DrawRectangleLines(30, 130, 120,25, BLACK);



        DrawText("Run", 400, 50, 90, BLACK);
        DrawText("&", 470, 90, 90, LIGHTGRAY);
        DrawText("DIE", 400, 170, 90, RED);

        DrawLine(410, 180, 500, 270,RED);

        DrawText("Team 2AO ( Alexandre , Alexandru , Octave )", 30, 550, 15, BLACK);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}