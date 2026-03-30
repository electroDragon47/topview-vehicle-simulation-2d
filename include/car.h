#pragma once 
#include <SFML/Graphics.hpp>
#include <iostream>
#include <math.h>
#include "data.h"

class Car
{
    private:
    sf::RectangleShape sprite;
    sf::Vector2f vel; // velocity
    sf::Vector2f acc; // acceleration
    sf::Angle angle;
    
    public:
    Data data;
    Car();
    void update(sf::RenderWindow& window , float dt);
    Data getData();
};