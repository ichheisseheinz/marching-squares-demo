#include "raylib.h"

#include "marching_squares.h"

int main()
{
	const int screenWidth = 1080;
	const int screenHeight = 720;

	bool renderGrid = true;

	InitWindow(screenWidth, screenHeight, "Marching Squares");

	ms::GenerateRandomPoints();
	ms::GenerateMarchedSquares();

	while (!WindowShouldClose())
	{
		if (IsKeyPressed(KEY_R))
		{
			ms::GenerateRandomPoints();
			ms::GenerateMarchedSquares();
		}
		if (IsKeyPressed(KEY_SPACE))
		{
			renderGrid = !renderGrid;
		}

		BeginDrawing();

		ClearBackground(BLACK);
		if (renderGrid)
		{
			ms::RenderPoints();
		}
		ms::RenderMarched();

		EndDrawing();
	}

	CloseWindow();

	return 0;
}
