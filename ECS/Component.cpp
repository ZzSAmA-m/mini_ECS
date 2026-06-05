#include "Component.hpp"
#include <iostream>
void PositionComponent::Display() {
	std::cout << "Position: (" << x << ", " << y << ") " ;
}

void VelocityComponent::Display() {
	std::cout << "Velocity: (" << x << ", " << y << ") " ;
}

void NameComponent::Display() {
	std::cout << "Name: " << name <<' ';
}
void HealthComponent::Display() {
	std::cout << "Health: " << health << ' ';
}