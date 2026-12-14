#include "raylib.h"


static void bouton(Rectangle r, const char *texte, int taille, Color fond, Color couleurTexte) {
    // remplissage puis contour
    DrawRectangleRec(r, fond);
    DrawRectangleLinesEx(r, 2, WHITE);

    // texte centre dans la case
    int w = MeasureText(texte, taille);
    DrawText(texte,
             (int)(r.x + (r.width - w) / 2),
             (int)(r.y + (r.height - taille) / 2),
             taille, couleurTexte);
}

int main(void) {
    InitWindow(1080, 620, "Run & Die - Menu");
    SetTargetFPS(60);

    Rectangle titre = { 155, 96, 773, 59 };

    // Colonne 1 : Niveaux
    Rectangle enteteNiveaux = { 155, 231, 155, 40 };
    Rectangle niveau1       = { 155, 309, 194, 40 };
    Rectangle niveau2       = { 155, 367, 194, 40 };
    Rectangle niveau3       = { 155, 425, 194, 40 };

    // Colonne 2 : Score
    Rectangle enteteScore   = { 464, 231, 155, 40 };
    Rectangle statistiques  = { 464, 309, 194, 40 };

    // Colonne 3 : Settings
    Rectangle enteteSettings = { 773, 231, 155, 40 };
    Rectangle editeur        = { 773, 309, 194, 40 };
    Rectangle infos          = { 773, 367, 194, 40 };
    Rectangle fun            = { 773, 425, 194, 40 };

    // Pied de page
    Rectangle equipe = { 19, 560, 484, 40 };

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);

        // Panneau central (cadre du menu)
        DrawRectangleRec((Rectangle){ 10, 10, 1060, 600 }, DARKGRAY);
        DrawRectangleLinesEx((Rectangle){ 10, 10, 1060, 600 }, 3, WHITE);

        // Titre : bandeau clair, texte noir, trait de soulignement
        bouton(titre, "RUN & DIE", 40, RAYWHITE, BLACK);
        DrawRectangle(155, 175, 773, 3, WHITE);

        // En-tetes de colonnes : gris moyen, texte blanc
        bouton(enteteNiveaux,  "Niveaux",  22, GRAY, WHITE);
        bouton(enteteScore,    "Score",    22, GRAY, WHITE);
        bouton(enteteSettings, "Settings", 22, GRAY, WHITE);

        // Cases de choix : gris clair, texte sombre
        bouton(niveau1,      "1 *",              20, LIGHTGRAY, BLACK);
        bouton(niveau2,      "2 *",              20, LIGHTGRAY, BLACK);
        bouton(niveau3,      "3 *",              20, LIGHTGRAY, BLACK);
        bouton(statistiques, "Statistiques",     20, LIGHTGRAY, BLACK);
        bouton(editeur,      "Editeur de carte", 20, LIGHTGRAY, BLACK);
        bouton(infos,        "Infos",            20, LIGHTGRAY, BLACK);
        bouton(fun,          "fun",              20, LIGHTGRAY, BLACK);

        DrawText("Team 2AO ( Alexandre , Alexandru , Octave )", 19, 560, 18, LIGHTGRAY);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}