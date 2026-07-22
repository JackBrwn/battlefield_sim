#include "Clock.hpp"

Clock::Clock(double inputDt = 0.1):
    dt(inputDt)
{}

void Clock::advance() {
    currentTime += dt;
}

double const getCurrentTime() {
    return currentTime;
}
