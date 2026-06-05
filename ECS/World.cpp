#include "World.hpp"
void World::addEntity(std::shared_ptr<Entity> entity) {
	_entities.push_back(entity);
}

void World::Update() {
	_iterTimes++;
	for (auto& system : _systems) {
		system->update(*this);
	}
}

void World::Display() const
{
	std::cout << "Iteration: "<<_iterTimes << '\n';
	for (auto& entity : _entities) {
		entity->Display();
	}
}
