#include <lidar.h>

int main()
{
    sf::RenderWindow window(sf::VideoMode({1200, 800}), "Lidar Simulation");

    Car car;
    MetricManager mm;
    Obstacle ob1(40, 40, 500,500);
    Map map;

    sf::Clock cl; // clock to get the deltaTime

    while (window.isOpen())
    {
        // poll events
        while (const std::optional event = window.pollEvent())
        {
            // Close window: exit
            if (event->is<sf::Event::Closed>())
                window.close();
        }
        // getting delta time
        float dt = cl.restart().asSeconds(); 

        window.clear();

        // logic and update
        car.update(dt);
        car.checkCollision(ob1, car.getData().bounds);
        map.Update(window);
        mm.getData(car.getData());
        mm.Update(window);

        // draw calss
        ob1.draw(window);
        car.draw(window);

        window.display();
    }
}