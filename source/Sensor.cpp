#include "Sensor.h"

Sensor::Sensor(b2World* world, float x, float y, float w, float h, BodyTag tag) : w(w), h(h) {
    b2BodyDef bd; bd.position.Set(x, y);
    body = world->CreateBody(&bd);
    b2PolygonShape sh; sh.SetAsBox(w / 2, h / 2);
    b2FixtureDef fd; fd.shape = &sh; fd.isSensor = true;
    body->CreateFixture(&fd);
    this->bd = new BodyData{ tag };
    body->GetUserData().pointer = reinterpret_cast<uintptr_t>(this->bd);
}

Sensor::~Sensor() { 
    delete bd;
}

void Sensor::Draw(Color c) {
    b2Vec2 p = body->GetPosition();
    DrawRectangle(p.x - w / 2, p.y - h / 2, w, h, Fade(c, 0.5f));
}