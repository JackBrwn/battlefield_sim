#pragma once

#include "Position.hpp"

enum class EntityType{
    Aircraft,
};

struct EntityDescription{
    EntityType type;
    CartesianCoords position;
};
