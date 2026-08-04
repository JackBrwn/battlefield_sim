#pragma once

#include <string>

#include "World.hpp"
#include "EntityDescription.hpp"

class Scenario {
public:
    Scenario();
    ~Scenario() = default;

    void load(std::string fileName);
    std::vector<EntityDescription> getEntityDescriptions()
        { return entities; };

private:
    std::vector<EntityDescription> entities;
};
