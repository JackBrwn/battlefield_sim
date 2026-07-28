#pragma once

#include <vector>
#include <memory>

class World {
public:
    World();
    ~World();

    void AddEntity(std::unique_ptr<Entity> entity);
    void Update();

private:
    std::vector<std::unique_ptr<Entity>> entities;
}
