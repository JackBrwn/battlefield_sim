#pragma once

class Simulation {
public:

    Simulation();
    ~Simulation();

    void init();
    void run();
    void shutdown();


private:
    // world -- entities -- should only ever be accessed from Initialize and Step
    World world;
    // clock -- I think this will only need to be accessed internally, I should make a getter for the curr time though
    Clock clock;
    // step -- only should be called in the Simulation::run() method
    void step();
    //
    // scenarios should only be accessed by the Initialize method
    Scenario scenario;

    Event_Queue event_queue;
}
