#pragma once

class Clock {
public:
    Clock();

    void advance();
    double const getCurrentTime();

private:
    double dt = 0.1;
    double currentTime = 0.0;
};
