#ifndef SENSOR_H
#define SENSOR_H
#include "raylib.h"
#include <box2d.h>
#include "BodyData.h"

class Sensor {
public:
    Sensor(b2World* world, float x, float y, float w, float h, BodyTag tag);
    ~Sensor();
    void Draw(Color c);
private:
    b2Body* body;
    BodyData* bd;
    float w, h;
};
#endif