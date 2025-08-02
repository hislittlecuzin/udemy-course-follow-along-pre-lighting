


#include "Human.h"
#include "Globals.h"

#if defined(__gl_h_) || defined(__GL_H__) || defined(_GL_H) || defined(__X_GL_H)

#else

#endif
#include "GLFW/glfw3.h"

Human::Human(glm::vec3 unitsFromCenter, bool isLocalPlayer) {
	Thing::Thing(unitsFromCenter);
	if (isLocalPlayer) {
		localPlayer = true;
		//myCamera.setPosition(position);
	}

}

void Human::Update(glm::mat4 &model) {
	if (localPlayer) {
		//ProcessInput();
	}

	Thing::Update(model);
}
