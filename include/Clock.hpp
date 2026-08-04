#pragma once

class Clock {
public:
    Clock(double inputDt = 0.1);

    void advance();
    double getCurrentTime() const;

private:
    double dt = 0.1;
    double currentTime = 0.0;
};
