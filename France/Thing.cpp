#include "Thing.h"
#include "glm/glm.hpp"
#include "glm/gtc/matrix_transform.hpp"


Thing::Thing() {
	aabb.solid = false;
}

Thing::Thing(glm::vec3 unitsFromCenter) {
	aabb.unitsFromCenter = unitsFromCenter;
}

void Thing::LoadModelAndTexture(const std::string& modelFilename, const std::string& textureFilename) {
	representation.loadOBJ(modelFilename);
	representation.loadPNG(textureFilename);
}


void Thing::Update(glm::mat4 &model) {

	//model = glm::rotate(model, glm::radians(yRotation), glm::vec3(0.0f, 1.0f, 0.0f));

	representation.draw();

}

void Thing::Draw() {}