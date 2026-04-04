#pragma once
#include <SFML/Graphics.hpp>

class Map
{
public:
    Map();

    void Update(sf::RenderWindow& window);
    void MakeGrid();

private:
    sf::VertexArray grid;   // THE optimized grid
    int width = 400;
    int height = 400;
    float cellSize = 1.f;   // change this to scale grid
};