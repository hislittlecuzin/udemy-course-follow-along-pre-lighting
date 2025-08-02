#pragma once
#include "Thing.h"


class Human : public Thing {
public:
	Human(glm::vec3 unitsFromCenter, bool isLocalPlayer = false);

	void Update(glm::mat4 &model);

private:
	//void ProcessInput();

	bool localPlayer = false;
};