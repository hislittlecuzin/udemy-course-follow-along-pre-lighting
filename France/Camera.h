#pragma once
#ifndef CAMERA_H
#define CAMERA_H

#include "glm/glm.hpp"
#include "glm/gtc/constants.hpp"

//Abstract camera class

class Camera {
public:

	glm::mat4 getViewMatrix() const;

	virtual void setPosition(const glm::vec3& position) {}
	virtual void rotate(float yaw, float pitch) {} // in degrees. (x & y rotation. No roll/Z
	virtual void move(const glm::vec3& offsetPos) {}

	const glm::vec3& getLook() const;
	const glm::vec3& getRight() const;
	const glm::vec3& getUp() const;

	float getFOV();
	void setFOV(float newVal);

protected:
	Camera();

	glm::vec3 mPosition;
	glm::vec3 mTargetPos;
	glm::vec3 mUp;
	glm::vec3 mLook;
	glm::vec3 mRight;
	const glm::vec3 WORLD_UP;

	// Euler angles (in radians)
	float mYaw;
	float mPitch;

	float mFOV; // degrees

};

class CharacterCamera : public Camera {
public:
	CharacterCamera(glm::vec3 position, float yaw = glm::pi<float>(), float pitch = 0.0f);

	virtual void setPosition(const glm::vec3& position);
	virtual void rotate(float yaw, float pitch);
	///<summary>Not to be used. Use setPosition() instead.</summary>
	virtual void move(const glm::vec3& offsetPos);

private:
	void updateCameraVectors();
};


class FPSCamera : public Camera
{
public:
	FPSCamera(glm::vec3 position, float yaw = glm::pi<float>(), float pitch = 0.0f); //(yaw) initial angle faces -Z

	virtual void setPosition(const glm::vec3& position);
	virtual void rotate(float yaw, float pitch); //in degrees
	virtual void move(const glm::vec3& offsetPos);

private:

	void updateCameraVectors();

};


class OrbitCamera : public Camera {
public:
	OrbitCamera();

	virtual void rotate(float yaw, float pitch); // in degrees. (x & y rotation. No roll/Z

	void setLookAt(const glm::vec3& target);
	void setRadius(float radius);

private:
	void updateCameraVectors();
	float mRadius;

};








#endif