#include "Spawner.h"

Spawner::Spawner() : x(500.0f) {}

void Spawner::Update() {
    if (IsKeyDown(KEY_RIGHT) && x < 950) x += 5.0f;
    if (IsKeyDown(KEY_LEFT) && x > 50) x -= 5.0f;
}