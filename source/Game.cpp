#include "Game.h"

Game::Game() {
    InitWindow(1000, 600, "Unidad 4 - Gonzalo Perez");
    SetTargetFPS(60);
    world = new b2World(b2Vec2(0.0f, 20.0f));
    world->SetContactListener(&listener);

    // Suelo
    b2BodyDef fbd; fbd.position.Set(500, 580);
    b2Body* floor = world->CreateBody(&fbd);
    b2PolygonShape fsh; fsh.SetAsBox(500, 20);
    floor->CreateFixture(&fsh, 0.0f);

    // Zona desbloqueo
    unlockSensor = new Sensor(world, 200, 300, 100, 20, BodyTag::UnlockSensor);

    // Meta
    winSensor = new Sensor(world, 850, 500, 100, 150, BodyTag::WinSensor);
    doors.push_back(new Door(world, 850, 420, 120, 20)); // Arriba
    doors.push_back(new Door(world, 790, 500, 20, 160)); // Izquierda
    doors.push_back(new Door(world, 910, 500, 20, 160)); // Derecha

    state = GameState::Building;
}

Game::~Game() { 
    for (auto b : boxes) delete b; 
    for (auto d : doors) delete d; 
    delete unlockSensor; 
    delete winSensor; 
    delete world; 
    CloseWindow(); 
}

void Game::Run() {
    while (!WindowShouldClose()) {
        if (IsKeyDown(KEY_RIGHT) && spawnerX < 980) spawnerX += 10.0f;
        if (IsKeyDown(KEY_LEFT) && spawnerX > 20) spawnerX -= 10.0f;
        if (IsKeyPressed(KEY_SPACE)) boxes.push_back(new Box(world, spawnerX, 50));

        world->Step(1.0f / 60.0f, 8, 3);

        if (state != GameState::Finished) {
            bool unlocked = (listener.boxesInUnlockZone > 0);
            for (auto d : doors) d->SetEnabled(!unlocked);
            state = unlocked ? GameState::Unlocked : GameState::Building;
            if (listener.winMet && unlocked) state = GameState::Finished;
        }

        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawRectangle(0, 560, 1000, 40, DARKGRAY);

        // Spawner visual
        DrawLine(spawnerX, 80, spawnerX, 560, Fade(RED, 0.3f));

        unlockSensor->Draw(listener.boxesInUnlockZone > 0 ? GREEN : RED);
        winSensor->Draw(BLUE);
        for (auto d : doors) d->Draw();
        for (auto b : boxes) b->Draw();

        DrawText(state == GameState::Finished ? "GANASTE" : "FLECHAS para mover, ESPACIO para soltar. Apila para alcanzar la zona ROJA.", 20, 20, 20, BLACK);
        EndDrawing();
    }
}