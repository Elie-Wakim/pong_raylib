#include "Game.h"
#include "common.h"
void Game::update()
{
    ball.draw();
    player.update();
    DrawRectangle(cellcount*cellsize/2,2,1,600,YELLOW);
    move_p2();
    collide();
    point();
}
void Game::point()
{
    if (ball.GetPosition().x >= 0 && ball.GetPosition().x <= 1)
    {
        score_p2++;
        scored = true;
    }
    if (ball.GetPosition().x >= cellcount && ball.GetPosition().x <= cellcount-1)
    {
        score_p1++;
        scored = true;
    }
}
void Game::move_p2()
{
    if (ball.GetPosition().y > player.GetPoistion_p2().y)
    {
        player.position_p2.y += player.dir_p2.y*player.speed_p2;
    }
    if (ball.GetPosition().y < player.GetPoistion_p2().y)
    {
        player.position_p2.y -= player.dir_p2.y*player.speed_p2;
    }
    
}
void Game::collide()
{
    if (ball.GetPosition().x+20 <= player.GetPoistion().x+21 && (ball.GetPosition().y >= player.GetPoistion().y && ball.GetPosition().y <= player.GetPoistion().y+8)) 
    { 
        ball.collide = true; 
        ball.dir.x += 0.01;
        ball.dir.y += 0.01;
    }
    else if (ball.GetPosition().x-20 >= player.GetPoistion_p2().x-20 && (ball.GetPosition().y >= player.GetPoistion_p2().y && ball.GetPosition().y <= player.GetPoistion_p2().y+8))
    {
        ball.collide = true;
        ball.dir.x += 0.01;
        ball.dir.y += 0.01;
    }
    
}
