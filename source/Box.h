#ifndef BOX_H
#define BOX_H
#include "raylib.h"
#include <box2d.h>
#include "BodyData.h"

class Box {
public:
    Box(b2World* world, float x, float y);
    ~Box();
    void Draw();
private:
    b2Body* body;
    BodyData* data;
};
#endif