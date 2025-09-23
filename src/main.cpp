#pragma once
#include <raylib.h>
#include "../../../../Documents/GitHub/week-39-project-makabrona/src/Car/Toyota.h"

int main()
{
    InitWindow(1280, 1024, ("Car Game"));

    // Creating Car objects
    Car defaultCar;
    Car triberCar("Renault", "Triber", YELLOW, 300, 150);
    Toyota defaultToyota;

    // Spawning Cars
    defaultCar.SpawnCar(100, 400);
    triberCar.SpawnCar(100, 600);
    defaultToyota.SpawnCar(400, 500);

    // Set Car Properties
    defaultToyota.ExchangeToyotaModel(GR86);
    triberCar.SetCarSpeed(400.f);
    defaultToyota.SetCarSpeed(600.f);

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(BLACK);

        // Rendering Cars
        defaultCar.RenderCar();
        triberCar.RenderCar();
        defaultToyota.RenderCar();

        // Driving Cars
        defaultCar.DriveCar();
        triberCar.DriveCar();
        defaultToyota.DriveCar();

        // Drawing Text
        DrawText(TextFormat("Default Car: %s - Model: %s", defaultCar.GetCarBrand().c_str(), defaultCar.GetCarModel().c_str()), 10, 20, 30, WHITE);
        DrawText(TextFormat("Triber Car: %s - Model: %s", triberCar.GetCarBrand().c_str(), triberCar.GetCarModel().c_str()), 10, 80, 30, WHITE);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}