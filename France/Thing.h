#pragma once
#include "Mesh.h"
#include "glm/glm.hpp"

class Thing {

public:
	Thing();

	void Update(const std::string& modelFilename);


private:
	Mesh representation;

	void Draw();


	glm::vec3 position;

};