#include "car.h"

Car::Car()
{
    sprite.setFillColor(sf::Color::Red);
    sprite.setSize({80.f, 40.f});
    sprite.setOrigin({40.f, 20.f});
    sprite.setPosition({400.f, 400.f});
    vel = {0.f, 0.f};
    acc = 0.f;
    speed = 0.f;
    drag = 100.f;
    angle = sf::degrees(0.f);
    isCollided = false;
    angV = 10.f;

    sf::FloatRect a({-20.f, 0.f}, {20.f, 800.f}); // left
    sf::FloatRect b({0.f, -20.f}, {800.f, 20.f}); // top
    sf::FloatRect c({0.f, 800.f}, {800.f, 20.f}); // bottom
    sf::FloatRect d({800.f, 0.f}, {20.f, 800.f}); // right
    colliders.push_back(a);
    colliders.push_back(b);
    colliders.push_back(c);
    colliders.push_back(d);
}

void Car::update(float dt)
{
    // Inputzzzzzzzzzzzzzzz
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::W))
        acc = 200.f;
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::S))
        acc = -200.f;
    else
        acc = 0.f;

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::A))
        angle -= sf::radians(dt * speed / 120);
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::D))
        angle += sf::radians(dt * speed / 120);

    // Physics trignometric fns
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
    speed = std::clamp(speed, -400.f, 400.f);
    vel.x = speed * cosA;
    vel.y = speed * sinA;

    sf::Vector2f pos = sprite.getPosition();
    sf::Angle ang = sprite.getRotation();
    sprite.move({vel.x * dt, vel.y * dt});
    sprite.setRotation(angle);
    if (isCollided)
    {
        float dirx = vel.x/speed;
        float diry = vel.y/speed;
        speed *= -0.8f;
        sprite.move({-1.f*dirx, -1.f*diry});
    }

    // sensor
    // theta = angV * dt;
    
    sf::Angle sensorRot;
    sensorRot = (sf::Angle(sf::radians(angV*dt))); 
    sensor.update(sensorRot, sprite.getPosition(),dt);
}

Data Car::getData()
{
    data.px = sprite.getPosition().x;
    data.py = sprite.getPosition().y;
    data.vx = vel.x;
    data.vy = vel.y;
    data.ax = acc * std::cos(angle.asRadians());
    data.ay = acc * std::sin(angle.asRadians());
    data.angle = sprite.getRotation().asDegrees();
    data.bounds = sprite.getGlobalBounds();
    data.collide = isCollided;
    return data;
}

void Car::checkCollision(Obstacle obj, sf::FloatRect bounds)
{
    sf::FloatRect intersection;
    isCollided = false;

    if (obj.getData().findIntersection(bounds))
    {
        isCollided = true;
        
    }

    for (const auto &col : colliders)
    {
        if (col.findIntersection(bounds))
        {
            isCollided = true;
        }
    }
}

void Car::draw(sf::RenderWindow &window)
{
    window.draw(sprite);
    sensor.draw(window);
}

void Car::collide() { isCollided = true; }