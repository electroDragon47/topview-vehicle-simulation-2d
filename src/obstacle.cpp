#include "obstacle.h"

Obstacle::Obstacle(float height , float width , float posX, float posY)
{
    sprite.setFillColor(sf::Color::White);
    sprite.setSize({width,height});
    sprite.setPosition({posX,posY});
}

void Obstacle::update(sf::RenderWindow& window)
{
    window.draw(sprite);
}

sf::FloatRect Obstacle::getData()
{
    return sprite.getGlobalBounds();
}