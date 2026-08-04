#pragma once

#include <vector>
#include <memory>
#include "Entity.hpp"

class World {
public:
    World();
    ~World();

    void addEntity(std::unique_ptr<Entity> entity);
    void update();

private:
    std::vector<std::unique_ptr<Entity>> entities;
};
