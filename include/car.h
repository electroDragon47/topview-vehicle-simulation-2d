#pragma once
#include <SFML/Graphics.hpp>
#include "data.h"
#include <iostream>
#include<math.h>
#include "obstacle.h"

class Car {
public:
    Car();
    void update(sf::RenderWindow& window, float dt);
    Data getData();
    void checkCollision(Obstacle obj);

private:
    sf::RectangleShape sprite;
    sf::Vector2f vel;
    float acc;
    float speed;
    float drag;
    sf::Angle angle;
    Data data;
};