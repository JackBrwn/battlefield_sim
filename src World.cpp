#include "World.hpp"

// Constructor
World::World() {};
World::~World() {};

AddEntity(std::unique_ptr<Entity> entity) {
    entities.push_back(entity);
}
