#ifndef SPAWNER_H
#define SPAWNER_H
#include "raylib.h"

class Spawner {
public:
    Spawner();
    void Update();
    float GetX() const { return x; }
private:
    float x;
};
#endif