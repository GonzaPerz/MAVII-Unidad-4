#ifndef GAME_H
#define GAME_H
#include <vector>
#include "MyContactListener.h"
#include "Box.h"
#include "Sensor.h"
#include "Door.h"

enum class GameState { 
    Building, 
    Unlocked, 
    Finished 
};

class Game {
public:
    Game();
    ~Game();
    void Run();
private:
    void Update();
    void Draw();
    b2World* world;
    MyContactListener listener;
    std::vector<Box*> boxes;
    float spawnerX = 500.0f;
    Sensor* unlockSensor, * winSensor;
    std::vector<Door*> doors;
    GameState state;
};
#endif