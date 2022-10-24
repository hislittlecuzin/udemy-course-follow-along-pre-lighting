#ifndef MESH_H
#define MESH_H

#include <vector>
#include <string>


#include "GL/glew.h"
#include "glm/glm.hpp"
#include "src/Texture2D.h"

struct Vertex {
	glm::vec3 position;
	glm::vec2 texCoords;

};

class Mesh
{
public:
	Mesh();
	~Mesh();

	bool loadOBJ(const std::string& filename);
	bool loadPNG(const std::string& filename, bool generateMipMaps = true);
	void draw();

private:
	void initBuffers();

	bool mLoaded;
	std::vector<Vertex> mVertices;
	Texture2D texture;

	GLuint mVBO, mVAO;

};

#endif