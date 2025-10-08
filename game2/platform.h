#pragma once
#include"scene.h"
#include"util.h"
#include"camera.h"

extern bool is_debug;

class Platform
{
public:
	Platform();
	~Platform();

	struct CollisionShape
	{
		float y;
		float left, right;
	};

public:
	void on_draw(const Camera& camera) const
	{
		putimage_alpha(camera, render_position.x, render_position.y, img);

		if (is_debug)
		{
			setlinecolor(RED);
			line(camera, (int)shape.left, (int)shape.y, (int)shape.right, (int)shape.y);
		}
	}

public:
	CollisionShape shape;
	IMAGE* img = nullptr;
	POINT render_position = { 0 };	// ∆ΩÃ®Õº∆¨‰÷»æŒª÷√
};

Platform::Platform()
{
}

Platform::~Platform()
{
}