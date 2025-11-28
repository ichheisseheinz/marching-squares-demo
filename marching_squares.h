#pragma once

#include <vector>
#include "raylib.h"

namespace ms
{
	constexpr char size = 10;
	constexpr int width = 109;
	constexpr int height = 73;

	static char points[width][height];
	static char connections[width - 1][height - 1];

	void GenerateRandomPoints();
	void GenerateMarchedSquares();
	void RenderPoints();
	void RenderMarched();
}
