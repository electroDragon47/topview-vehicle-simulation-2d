#pragma once
#include <SFML/Graphics.hpp>
#include "car.h"

class Sensor
{
    private:
    sf::RectangleShape sprite;

    public:
    Sensor();
    void Update(sf::RenderWindow& window,Car car);
};
   