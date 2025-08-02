#pragma once

#include "glm/glm.hpp"

#include "Mesh.h"
#include"Collision.h"

class Thing {

public:
	Thing();

	Thing(glm::vec3 unitsFromCenter);

	void Update(glm::mat4 &model);

	void LoadModelAndTexture(const std::string& modelFilename, const std::string& textureFilename);

	AABB aabb;

	glm::vec3 GetPosition() { return position; }


	glm::vec3 position;
	float yRotation = 0.0f;
protected:
	Mesh representation;

	void Draw();

	

};