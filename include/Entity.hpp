#pragma once

#include "Position.hpp"
#include "SimulationContext.hpp"

class Entity{
public:
    virtual ~Entity() = default;

    virtual void update(SimulationContext& context) = 0;

    unsigned int getID() const { return id; };

private:
    const unsigned int id;
    CartesianCoords position;
};
