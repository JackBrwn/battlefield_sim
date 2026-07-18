include "Simulation.hpp"


Simulation::Simulation() {};

Simulation::run() {

    if(intialized) running = true;

    while(running) {
        // TO-DO
    }

    return;
}


Simulation::shutdown() {
    logger.writeResults();

    return;
}
