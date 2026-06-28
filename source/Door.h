#ifndef DOOR_H
#define DOOR_H
#include "raylib.h"
#include <box2d.h>

class Door {
public:
    Door(b2World* world, float x, float y, float w, float h);
    void SetEnabled(bool enabled);
    void Draw();
private:
    b2Body* body;
    float w, h;
    bool enabled = true;
};
#endif