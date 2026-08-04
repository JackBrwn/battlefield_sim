#include "Clock.hpp"

Clock::Clock(double inputDt) :
    dt(inputDt)
{};

void Clock::advance() {
    currentTime += dt;
}

double Clock::getCurrentTime() const {
    return currentTime;
}
