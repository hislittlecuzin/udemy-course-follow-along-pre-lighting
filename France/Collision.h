#pragma once


#include "glm/glm.hpp"




class AABB;

class Collision {
public:
	Collision();
	//~Collision();

	bool CheckCollision(AABB &myAABB, AABB &otherAABB);

private:



};



class AABB {

public:
	AABB();
	//~AABB();


	glm::vec3 unitsFromCenter;

	bool solid = true;

private:
	bool foobar;

};