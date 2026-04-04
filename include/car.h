#pragma once
#include <SFML/Graphics.hpp>
#include "data.h"
#include <iostream>
#include<math.h>
#include "obstacle.h"
#include "sensor.h"

class Car {
public:
    Car();
    void update(float dt);
    Data getData();
    void checkCollision(Obstacle obj, sf::FloatRect bounds);
    void draw(sf::RenderWindow& window);
    void collide();

private:
    Sensor sensor;
    sf::RectangleShape sprite;
    sf::Vector2f vel;
    float acc;
    float speed;
    float drag;
    sf::Angle angle;
    Data data;
    bool isCollided;
    std::vector<sf::FloatRect> colliders;
    float angV;
};