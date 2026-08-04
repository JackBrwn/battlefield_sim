#include "World.hpp"

// Constructors and Destructors
World::World():
    entities()
{};
World::~World() {};

// Method to add an entity to the world
void World::addEntity(std::unique_ptr<Entity> entity) {
    entities.push_back(std::move(entity));
}

// Method to update all the entities in the world
void World::update() {
    for(auto &entity : entities) {

    }
}
