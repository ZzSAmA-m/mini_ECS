#pragma once

class System {
public:
    virtual  ~System() = default;
    virtual void update(class World& world)=0;
};


class MovementSystem :public System {
    void update(class World& world) override;
};



class HealthSystem :public System {
    void update(class World& world) override;
};