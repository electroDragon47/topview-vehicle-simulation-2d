#pragma once
#include <SFML/Graphics.hpp>

class Data
{
    public:
    float px;
    float py;
    float vx;
    float vy;
    float ax;
    float ay;
    float angle;
    sf::FloatRect bounds;
    bool collide;
};