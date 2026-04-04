#include "sensor.h"

Sensor::Sensor()
{
    sprite.setFillColor(sf::Color::Yellow);
    sprite.setSize({1,120});
    sprite.setOrigin({0.f,0.5f});
}


void Sensor::update(sf::Angle theta,sf::Vector2f carPos,float dt)
{
    sprite.setPosition({carPos});
    sprite.rotate(theta);

}

void Sensor::draw(sf::RenderWindow& window)
{
    window.draw(sprite);
}