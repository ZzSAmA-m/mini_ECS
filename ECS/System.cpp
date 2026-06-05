#include "System.hpp"
#include "World.hpp"
void MovementSystem::update(World& world)
{
	for (auto& entity : world.GetEntities()){
		if (entity->HasComponent<PositionComponent>() && entity->HasComponent<VelocityComponent>()) {
			auto position = entity->GetComponent<PositionComponent>();
			auto velocity = entity->GetComponent<VelocityComponent>();
			position->x += velocity->x;
			position->y += velocity->y;
		}
	}
}

void HealthSystem::update(World& world)
{
	for (auto& entity : world.GetEntities()) {
		if (entity->HasComponent<HealthComponent>()) {
			auto health = entity->GetComponent<HealthComponent>();
			health->health += health->healVal;
		}
	}
}
