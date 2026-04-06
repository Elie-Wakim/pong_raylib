#include <raylib.h>
#include "Common.h"
#include <iostream>
#include "Game.h"
double old_time = GetTime();
bool event(double time){
    double current = GetTime();
    if (current - old_time >= time)
    {
        old_time = current;
        return true;
    }else
    return false;
}
int main(){
    InitWindow(cellcount*cellsize,600,"Pong");
    SetTargetFPS(60);
    Game game = Game();
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(BLACK);
        char s1[10],s2[10];
        std::sprintf(s1,"%d",game.score_p1);
        std::sprintf(s2,"%d",game.score_p2);
        DrawText(s1,cellcount*cellsize/2-30,1,20,WHITE);
        DrawText(s2,cellcount*cellsize/2+20,1,20,WHITE);

        if(!game.scored){
        game.update();
            game.ball.update();
        EndDrawing();
    }else{
        if (event(1))
        {
            game.ball.reset_position();
            game.scored = false;
        }
        
     }
    }
    CloseWindow();
}