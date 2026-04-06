#pragma once
#include <raylib.h>
#include "Common.h"
class Player
{
    public:
    void update();
    Vector2 GetPoistion();
    Vector2 GetPoistion_p2();
    Vector2 position_p2{38,1};
    Vector2 dir_p2{1,1};
    double speed_p2 = 1;
    private:
    Vector2 position{1,1};
    Vector2 dir{1,1};
    int key=0;
    double speed = 1;
    void collide(Vector2& pos,Vector2& dir,int speeds);
    void draw_p2();
    void draw();
    void HandleInput();
        
};

