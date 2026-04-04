#pragma once
#include <SFML/Graphics.hpp>

class Sensor
{
    private:
    sf::RectangleShape sprite;;

    public:
    Sensor();
    void update(sf::Angle theta,sf::Vector2f carPos,float dt);
    void draw(sf::RenderWindow& window);
};