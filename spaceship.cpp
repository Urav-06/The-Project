#include "spaceship.hpp"
#include <raylib.h>


Spaceship::Spaceship() {
image = LoadTexture("graphics/Graphics/spaceship.png");
position.x = (GetScreenWidth() - image.width) / 2.0f;
position.y = (GetScreenHeight() - image.height);
lastFireTime = 0.0;
}

Spaceship::~Spaceship() {
UnloadTexture(image);
}

void Spaceship::Draw() {
DrawTexture(image, position.x, position.y, WHITE);
}


void Spaceship::MoveLeft() {

position.x -= 7.0f;
if (position.x < 0) {
    position.x = 0;
}
}

void Spaceship::MoveRight() {
position.x += 7.0f;

if (position.x > GetScreenWidth() - image.width) {
    position.x = GetScreenWidth() - image.width;
}
}

void Spaceship::FireLaser() {
lasers.push_back(Laser({position.x + image.width / 2.0f -2 , position.y},-6));

if(GetTime() - lastFireTime >= 0.35) {
    lastFireTime = GetTime();

}


}
