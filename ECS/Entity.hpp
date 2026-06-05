#pragma once
#include <memory>
#include <unordered_map>
#include <string>
#include "Component.hpp"
#include <stdexcept>
#include <iostream>
class Entity
{
private:
	static int s_idCounter;
	int _id;
	std::unordered_map<std::string, std::shared_ptr<Component>> _components;
public:
		
	Entity();
	int GetId() const { return _id; }

	template<class T>
	std::shared_ptr<T> AddComponent();

	
	template<class T>
	std::shared_ptr<T> GetComponent();
	
	template<class T>
	bool HasComponent() {
		auto componentName = typeid(T).name();
		return _components.find(componentName) != _components.end();
	}

	template<class T>
	void DeleteComponent()
	{
		auto componentName = typeid(T).name();
		if (HasComponent<T>()) {
			_components.erase(componentName);

		}
		else
			std::cerr << "Component not found in entity\n";
	}


	void Display();
};

template<class T>
std::shared_ptr<T> Entity::AddComponent() {
	auto component = std::make_shared<T>();
	if (HasComponent<T>()) {
		std::cerr<<"Component already exists in entity";
		return nullptr;
	}
	_components.emplace(typeid(T).name(), component);
	return component;
}

template<class T>
std::shared_ptr<T> Entity::GetComponent() {
	auto componentName = typeid(T).name();
	if (HasComponent<T>()) {
		return std::static_pointer_cast<T>(_components[componentName]);
	}
	else return nullptr;
}
