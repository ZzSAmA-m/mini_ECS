#pragma once
#include <string>
class Component
{
public:
	virtual ~Component() = default;
	virtual void Display() = 0;
};


class PositionComponent : public Component
{
public:
	float x, y;
	PositionComponent() : x(0), y(0) {}
	void Set(float x, float y) {
		this->x = x;
		this->y = y;
	}
	void Display()  override ;
};
class VelocityComponent : public Component
{
public:
	float x, y;
	VelocityComponent() : x(0), y(0) {}
	void Set(float x, float y) {
		this->x = x;
		this->y = y;
	}
	void Display() override;
};

class NameComponent : public Component
{
public:
	std::string name;
	NameComponent() : name("entity") {}
	void Set(const std::string& name) {
		this->name = name;
	}
	void Display() override;
};

class HealthComponent : public Component
{
public:
	int health;
	int healVal;
	HealthComponent() : health(0),healVal(0) {}
	void Set(int health, int healVal) {
		this->health = health;
		this->healVal = healVal;
	}
	void Display() override;
};

