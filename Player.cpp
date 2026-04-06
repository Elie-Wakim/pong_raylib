#include "Player.h"
#include "Common.h"
#include <raymath.h>
#include <iostream>
void Player::draw()
{
    DrawRectangle(position.x*cellsize,position.y*cellsize,20,200,GREEN);
}

void Player::HandleInput()
{
    if (IsKeyDown(KEY_UP))
    {
        position.y -= dir.y*speed;
    }else if (IsKeyDown(KEY_DOWN))
    {
        position.y += dir.y*speed;
    }
    
    
}

void Player::collide(Vector2& pos,Vector2& di,int speeds)
{
    if (pos.y < -1)
    {
        pos.y += di.y*speeds;
    }else if ( pos.y > 600/cellsize-7)
    {
        pos.y -= di.y*speeds;
    }
        
}


void Player::draw_p2()
{
    DrawRectangle(position_p2.x*cellsize,position_p2.y*cellsize,20,200,RED);
}

void Player::update()
{
    draw();
    draw_p2();
    HandleInput();
    collide(position,dir,speed);
    collide(position_p2,dir_p2,speed_p2);
}

Vector2 Player::GetPoistion()
{
    return Vector2{position};
}

Vector2 Player::GetPoistion_p2()
{
    return Vector2 (position_p2);
}
