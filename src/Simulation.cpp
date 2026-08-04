#include "Simulation.hpp"


Simulation::Simulation():
    world(),
    clock(),
    scenario(),
    eventQueue()
{};

Simulation::~Simulation(){};

bool Simulation::init() {
    if(scenario.load("placeHolder.json"))
        initialized = true;

    return initialized;
}

void Simulation::run() {

    if(initialized) running = true;

    while(running) {
        clock.advance();
        step();
        // TO-DO
    }

    return;
}


void Simulation::shutdown() {

    if(running) std::cout << "ERROR: Simulation still running." << std::endl;

    logger.writeResults();

    return;
}

void Simulation::step() {
    world.update(); // maybe I should be passing a const reference to the clock here??
}
