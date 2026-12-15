#include "raylib.h"

int main(void)
{
    InitWindow(800, 450, "Raylib - Fenetre");
    SetTargetFPS(60);
    SetExitKey(KEY_ESCAPE);

    Rectangle joueur = {100, 100, 30, 40};
    float vy = 0;
    bool auSol = false;

    int RectangleGauche = 100;
    int distance = 150;
    int obstacleY = 405;

    while (!WindowShouldClose())
    {
        if (IsKeyDown(KEY_RIGHT) && joueur.x < 770) joueur.x += 5;
        if (IsKeyDown(KEY_LEFT) && joueur.x > 0) joueur.x -= 5;

        if ((IsKeyPressed(KEY_SPACE) || IsKeyDown(KEY_UP)) && auSol) vy = -12;

        vy += 0.5f;
        joueur.y += vy;
        auSol = false;

        if (joueur.y >= 410) {
            joueur.y = 410;
            vy = 0;
            auSol = true;
        }

        float bas = joueur.y + joueur.height;
        bool surX = joueur.x + joueur.width > RectangleGauche
                 && joueur.x < RectangleGauche + distance;

        if (surX && vy >= 0 && bas >= obstacleY && bas - vy <= obstacleY) {
            joueur.y = obstacleY - joueur.height;
            vy = 0;
            auSol = true;
        }

        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("Appuie sur ECHAP pour quitter", 200, 200, 20, DARKGRAY);
        DrawRectangleRec(joueur, RED);
        DrawRectangleLinesEx((Rectangle){RectangleGauche, obstacleY, distance, 2}, 4, MAROON);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}