#include "map.h"

Map::Map()
{
    MakeGrid();
}

void Map::MakeGrid()
{
    grid.setPrimitiveType(sf::PrimitiveType::Triangles);
    grid.resize(width * height * 6); // 6 vertices per cell

    for(int i = 0; i < width; i++)
    {
        for(int j = 0; j < height; j++)
        {
            int index = (i * height + j) * 6;

            sf::Vertex* tri = &grid[index];

            float x = 800.f + i * cellSize;
            float y = 0.f + j * cellSize;

            // Triangle 1
            tri[0].position = {x, y};
            tri[1].position = {x + cellSize, y};
            tri[2].position = {x + cellSize, y + cellSize};

            // Triangle 2
            tri[3].position = {x, y};
            tri[4].position = {x + cellSize, y + cellSize};
            tri[5].position = {x, y + cellSize};

            // Color all 6 vertices
            for(int k = 0; k < 6; k++)
                tri[k].color = sf::Color::White;
        }
    }
}

void Map::Update(sf::RenderWindow& window)
{
    window.draw(grid);
}