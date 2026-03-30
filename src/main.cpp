#include <SFML/Graphics.hpp>
#include <lidar.h>

int main()
{
    sf::RenderWindow window(sf::VideoMode({800, 800}), "Lidar Simulation");

    Car car;
    MetricManager mm;
    Obstacle ob1(40,40,700,700);
    Sensor sensor;

    sf::Clock cl; // clock to get the deltaTime

    {
        while (window.isOpen())
        {
            while (const std::optional event = window.pollEvent())
            {
                // Close window: exit
                if (event->is<sf::Event::Closed>())
                    window.close();
            }
            float dt = cl.restart().asSeconds(); // deltaTime yk
            window.clear();

            car.update(window, dt);
            // sensor.Update(window,car);
            mm.getData(car.getData());
            mm.Update(window);
            ob1.update(window);

            window.display();
        }
    }
}