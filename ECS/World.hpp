#pragma once
#include "System.hpp"
#include "Entity.hpp"
#include <vector>
class World
{
private:
	std::vector<std::shared_ptr<Entity>> _entities;
	std::vector<std::shared_ptr<System>> _systems;
	unsigned long _iterTimes = 0;
public:
	void addEntity(std::shared_ptr<Entity> entity);

	template<class T>
	void AddSystem();

	const std::vector<std::shared_ptr<Entity>>& GetEntities() { return _entities; }

	void Update();
	

	void Display() const;
};

template <class T>
void World::AddSystem() {
	std::shared_ptr<System> system = std::make_shared<T>();
	_systems.push_back(system);
}
