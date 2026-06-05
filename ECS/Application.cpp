#include "ECS.hpp"
#include "ECSFactory.hpp"

signed main() {
	auto world = ECSFactory::CreateWorld();

	auto e1 = ECSFactory::CreateEntity("John", 0, 0, 2, 2, 100, 5, world);
	auto e2 = ECSFactory::CreateEntity("Alice", 2, 4, 3, 5, 20, 5, world);



	ECSFactory::IterateWorld(world, 2);

	return EXIT_SUCCESS;
}
