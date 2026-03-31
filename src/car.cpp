#include "car.h"

Car::Car()
{
    sprite.setFillColor(sf::Color::Red);
    sprite.setSize({80.f, 40.f});
    sprite.setOrigin({40.f, 20.f});  
    sprite.setPosition({400.f, 400.f});
    vel   = {0.f, 0.f};
    acc   = 0.f;
    speed = 0.f;
    drag  = 100.f;
    angle = sf::degrees(0.f);
}

void Car::update(sf::RenderWindow& window, float dt)
{
   // Inputzzzzzzzzzzzzzzz
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::W))
        acc = 200.f;
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::S))
        acc = -200.f;
    else
        acc = 0.f;

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::A))
        angle -= sf::radians( dt * speed/120);
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::D))
        angle += sf::radians( dt* speed/120);

    //Physics trignometric fns
    float cosA = std::cos(angle.asRadians());
    float sinA = std::sin(angle.asRadians());

    // speed = acc * deltatime;
    speed += acc * dt;

    // drag 
    float dragForce = drag * dt;
    if (std::abs(speed) <= dragForce)
        speed = 0.f;
    else
        speed -= std::copysign(dragForce, speed);



    // spped to velocity
    speed = std::clamp(speed, -400.f,400.f);
    vel.x = speed * cosA;
    vel.y = speed * sinA;

    sprite.move({vel.x * dt, vel.y * dt});
    sprite.setRotation(angle);
    window.draw(sprite);
}

Data Car::getData()
{
    data.px    = sprite.getPosition().x;
    data.py    = sprite.getPosition().y;
    data.vx    = vel.x;
    data.vy    = vel.y;
    data.ax    = acc * std::cos(angle.asRadians());
    data.ay    = acc * std::sin(angle.asRadians());
    data.angle = sprite.getRotation().asDegrees();
    return data;
}

void Car::checkCollision(Obstacle obj)
{
    std::cout << "collsion detected\n";
}