#include "ECSFactory.hpp"
namespace ECSFactory {
	std::shared_ptr<World> CreateWorld() {
		auto world = std::make_shared<World>();
		world->AddSystem<MovementSystem>();
		world->AddSystem<HealthSystem>();
		return world;
	}
	std::shared_ptr<Entity> CreateEntity(const std::string& name , float x , float y , float vx , float vy, int health , int healVal , std::shared_ptr<World> world) {
		auto entity = std::make_shared<Entity>();
		entity->AddComponent<NameComponent>()->Set(name);
		entity->AddComponent<PositionComponent>()->Set(x, y);
		entity->AddComponent<VelocityComponent>()->Set(vx, vy);
		entity->AddComponent<HealthComponent>()->Set(health, healVal);
		if (world != nullptr) {
			world->addEntity(entity);
		}
		return entity;
	}
	void IterateWorld(std::shared_ptr<World> world, unsigned long iterTime)
	{
		for (unsigned long i = 0; i < iterTime; ++i) {
			world->Update();
			world->Display();
		}
	}
}