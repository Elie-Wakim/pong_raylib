#pragma once
#include "Ball.h"
#include "Player.h"
class Game
{
    public:
       Player player;
       Ball ball;
       bool scored = false;
       int score_p1 = 0;
       int score_p2 = 0;
       void collide();
       void update();
       void point();
       void move_p2();
private:
    /* data */
};

