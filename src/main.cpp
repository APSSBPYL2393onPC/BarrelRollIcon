#include <Geode/Geode.hpp>

using namespace geode::prelude;

#include <Geode/modify/PlayerObject.hpp>

float rollAngle = 0;

class $modify(PlayerObject) {
	void update(float dt) {
		PlayerObject::update(dt);

		rollAngle += (12.5 / 10.4) * dt * this->getCurrentXVelocity() * this->reverseMod() * this->flipMod();

		this->setRotation(rollAngle);
	}
};

// only had to be 17 lines of code but too light