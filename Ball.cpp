#include "Ball.h"
#include "Common.h"
#include <raylib.h>
#include <raymath.h>
#include <iostream>
#define REDS "\033[31m"
#define WHITES "\033[37m"
void Ball::draw()
{
    DrawCircle(position.x*cellsize,position.y*cellsize,10,WHITE);
}

void Ball::update()
{

    if (position.x >= cellcount || position.x < -1 || collide)
    {
        dir.x*=-1;
        collide = false;
    }
    if (position.y >= 600/cellsize || position.y < -1 || collide)
    {
       dir.y*=-1;
       collide = false;
    }
    position += dir;
    
}

Vector2 Ball::GetPosition()
{
    return Vector2{position};
}

void Ball::reset_position()
{
    position={2,1};
    dir ={0.5,0.5};
}
