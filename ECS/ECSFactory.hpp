#pragma once
#include "ECS.hpp"
namespace ECSFactory {
	std::shared_ptr<World> CreateWorld();
	std::shared_ptr<Entity> CreateEntity(const std::string& name = "Player", float x = 0, float y = 0, float vx = 0, float vy = 0, int health = 0, int healVal = 0, std::shared_ptr<World> world=nullptr);
	void IterateWorld(std::shared_ptr<World> world,unsigned long iterTime);
}