#include "Box.h"

Box::Box(b2World* world, float x, float y) {
    b2BodyDef bd; bd.type = b2_dynamicBody; bd.position.Set(x, y);
    body = world->CreateBody(&bd);
    b2PolygonShape sh; sh.SetAsBox(20.0f, 20.0f);
    b2FixtureDef fd; fd.shape = &sh; fd.density = 1.0f; fd.friction = 0.5f;
    body->CreateFixture(&fd);
    data = new BodyData{ BodyTag::Box };
    body->GetUserData().pointer = reinterpret_cast<uintptr_t>(data);
}

Box::~Box() { 
    delete data;
}

void Box::Draw() {
    b2Vec2 p = body->GetPosition();
    DrawRectanglePro({ p.x, p.y, 40, 40 }, { 20, 20 }, body->GetAngle() * RAD2DEG, ORANGE);
}