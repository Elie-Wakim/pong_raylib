#pragma once
#include <raylib.h>
class Ball
{
    public:
        void draw();
        void update();
        bool collide = false;
        Vector2 GetPosition();
        void reset_position();
        Vector2 dir={0.5,0.5};
        
    private:
        Vector2 position ={5,0};
};
