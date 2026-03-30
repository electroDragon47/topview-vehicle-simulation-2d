#include "car.h"
#include "data.h"

Car::Car()
{
    sprite.setFillColor(sf::Color::Red);
    sprite.setSize({80, 40});
    sprite.setOrigin({18, 56});
    sprite.setPosition({400, 400});
    vel = {0.f, 0.f};
    angle = sf::degrees(0);
}

void Car::update(sf::RenderWindow &window, float dt)
{

  // velocity = acc * dir * deltaTime;
  vel.x += acc.x * dt * std::sin(angle.asRadians());  
  vel.y += acc.y * dt * std::cos(angle.asRadians());
  
  sprite.move(vel*dt);
  if(sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::W))
  {
    acc = {20,20};
  }
  else if(sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::S))
  {
    acc = {-20,-20};
  }
//   else 
//   {
//     acc = {0,0};
//   }

  // angle
  if(sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::A))
  {
    angle += sf::radians(2*dt);
  }

    window.draw(sprite);
}

Data Car::getData()
{
    data.px = sprite.getPosition().x;
    data.py = sprite.getPosition().y;
    data.vx = vel.x;
    data.vy = vel.y;
    return data;
}