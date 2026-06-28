#ifndef MY_CONTACT_LISTENER_H
#define MY_CONTACT_LISTENER_H
#include <box2d.h>
#include "BodyData.h"

class MyContactListener : public b2ContactListener {
public:
    int boxesInUnlockZone = 0;
    bool winMet = false;
    void BeginContact(b2Contact* contact) override;
    void EndContact(b2Contact* contact) override;
};
#endif