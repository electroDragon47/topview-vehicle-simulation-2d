#include "sensor.h"

Sensor::Sensor()
{
    isOn = true;
    for (unsigned int i = 1; i <= 60; i++)
    {

        sf::RectangleShape ray;
        ray.setFillColor(sf::Color(255, 255, 0, 100));
        ray.setSize({120, 1});
        ray.setOrigin({0, 0});
        ray.setRotation(sf::degrees(6 * i));
        std::cout << 36.f * i << "\n";
        ray.setPosition({200, 200});
        sprite.push_back(ray);
    }
}

void Sensor::Update(sf::RenderWindow &window, Car car)
{
    if (isOn)
    {
        for (int i = 0; i < sprite.size(); i++)
        {
            sprite.at(i).setPosition({car.getData().px, car.getData().py});
            sprite.at(i).setRotation(sf::degrees(sprite.at(i).getRotation().asDegrees() + car.getData().angle));
            window.draw(sprite.at(i));
        }
    }
}

void Sensor::toggleLidar(int i)
{
    isOn = i;
}
