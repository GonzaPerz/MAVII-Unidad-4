#include "Door.h"

Door::Door(b2World* world, float x, float y, float w, float h) : w(w), h(h) {
    b2BodyDef bd; bd.position.Set(x, y);
    body = world->CreateBody(&bd);
    b2PolygonShape sh; sh.SetAsBox(w / 2, h / 2);
    body->CreateFixture(&sh, 5.0f);
}

void Door::SetEnabled(bool e) { 
    enabled = e; 
    body->SetEnabled(e); 
}

void Door::Draw() {
    if (!enabled) return;
    b2Vec2 p = body->GetPosition();
    DrawRectangle(p.x - w / 2, p.y - h / 2, w, h, DARKGRAY);
}