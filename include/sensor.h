#pragma once
#include <SFML/Graphics.hpp>
#include "car.h"
#include <vector>
#include <iostream>

class Sensor
{
    private:
    std::vector<sf::RectangleShape> sprite;
    bool isOn;

    public:
    Sensor();
    void Update(sf::RenderWindow& window,Car car);
    void toggleLidar(int i);
};
   