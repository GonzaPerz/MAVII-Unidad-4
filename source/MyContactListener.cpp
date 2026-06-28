#include "MyContactListener.h"

void MyContactListener::BeginContact(b2Contact* contact) {
    BodyData* dA = (BodyData*)contact->GetFixtureA()->GetBody()->GetUserData().pointer;
    BodyData* dB = (BodyData*)contact->GetFixtureB()->GetBody()->GetUserData().pointer;
    if (!dA || !dB) return;

    if ((dA->tag == BodyTag::Box && dB->tag == BodyTag::UnlockSensor) || (dA->tag == BodyTag::UnlockSensor && dB->tag == BodyTag::Box)) boxesInUnlockZone++;
    if ((dA->tag == BodyTag::Box && dB->tag == BodyTag::WinSensor) || (dA->tag == BodyTag::WinSensor && dB->tag == BodyTag::Box)) winMet = true;
}

void MyContactListener::EndContact(b2Contact* contact) {
    BodyData* dA = (BodyData*)contact->GetFixtureA()->GetBody()->GetUserData().pointer;
    BodyData* dB = (BodyData*)contact->GetFixtureB()->GetBody()->GetUserData().pointer;
    if (!dA || !dB) return;

    if ((dA->tag == BodyTag::Box && dB->tag == BodyTag::UnlockSensor) || (dA->tag == BodyTag::UnlockSensor && dB->tag == BodyTag::Box)) boxesInUnlockZone--;
}