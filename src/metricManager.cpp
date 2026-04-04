#include <metricManager.h>

sf::String nums;
sf::Font font("assets/font/font.ttf"); // it is roboto mono btw 
sf::Text metrics(font , nums , 15);

MetricManager::MetricManager()
{
    PosX = 0; PosY = 0; VelX = 0; VelY = 0; accX = 0; accY = 0;
    isCollide = false;
    metrics.setPosition({0,0});
}

void MetricManager::Update(sf::RenderWindow& window)
{
    
    col = isCollide ? "true" : "false";
    nums = "x : " + std::to_string(PosX) + "\ny : " + std::to_string(PosY) + "\nVx : " + std::to_string(VelX/20.f) + "\nVy: " + std::to_string(VelY/20.f) + "\nRotation : " + std::to_string(rotation) + "\nCollision : " + col + "\n";
    metrics.setString(nums);
    window.draw(metrics);
}

void MetricManager::getData(Data data)
{
    PosX = data.px;
    PosY = data.py;
    VelX = data.vx;
    VelY = data.vy;
    rotation = data.angle;
    isCollide = data.collide;
}