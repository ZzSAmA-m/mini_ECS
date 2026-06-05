#include "Entity.hpp"
Entity::Entity() :_id(s_idCounter++) {}
int Entity::s_idCounter = 0;

void Entity::Display()
{
	std::cout << "id: " << _id << ' '; 
	for (auto& [name, component] : _components) {
		component->Display();
	}
	std::cout << '\n';
}



