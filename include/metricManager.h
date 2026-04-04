#pragma once
#include <SFML/Graphics.hpp>
#include "data.h"

class MetricManager
{
    private:
    float PosX;
    float PosY;
    float VelX;
    float VelY;
    float accX;
    float accY;
    float rotation;
    bool isCollide;
     std::string col;

    public:
    MetricManager();
    void Update(sf::RenderWindow& window);
    void getData(Data data);
};