#pragma once 
#include <SFML/Graphics.hpp>

class Obstacle
{
    private:
    sf::RectangleShape sprite;

    public:
    Obstacle(float height , float width , float posX, float posY);
    void update(sf::RenderWindow& window);
    sf::FloatRect getData();

};