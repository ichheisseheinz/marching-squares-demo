#include "marching_squares.h"

void ms::GenerateRandomPoints()
{
	for (int i = 0; i < width; i++)
	{
		for (int j = 0; j < height; j++)
		{
			points[i][j] = GetRandomValue(0, 1);
		}
	}
}

void ms::GenerateMarchedSquares()
{
	for (int i = 0; i < width - 1; i++)
	{
		for (int j = 0; j < height - 1; j++)
		{
			connections[i][j] = points[i][j] * 8 + points[i + 1][j] * 4 + points[i + 1][j + 1] * 2 + points[i][j + 1];
		}
	}
}

void ms::RenderPoints()
{
	for (int i = 0; i < width; i++)
	{
		for (int j = 0; j < height; j++)
		{
			if (points[i][j] == 1)
			{
				DrawCircle(i * size * (3 / 2), j * size * (3 / 2), size / 5, WHITE);
			}
		}
	}
}

void ms::RenderMarched()
{
	for (int i = 0; i < width - 1; i++)
	{
		for (int j = 0; j < height - 1; j++)
		{
			float x = i * size * (3 / 2);
			float y = j * size * (3 / 2);

			Vector2 a = { x + size / 2, y            };
			Vector2 b = { x + size    , y + size / 2 };
			Vector2 c = { x + size / 2, y + size     };
			Vector2 d = { x           , y + size / 2 };

			switch (connections[i][j])
			{
			case 0:
				continue;
			case 1:
				DrawLineV(c, d, WHITE);
				break;
			case 2:
				DrawLineV(b, c, WHITE);
				break;
			case 3:
				DrawLineV(b, d, WHITE);
				break;
			case 4:
				DrawLineV(a, b, WHITE);
				break;
			case 5:
				DrawLineV(a, d, WHITE);
				DrawLineV(b, c, WHITE);
				break;
			case 6:
				DrawLineV(a, c, WHITE);
				break;
			case 7:
				DrawLineV(a, d, WHITE);
				break;
			case 8:
				DrawLineV(a, d, WHITE);
				break;
			case 9:
				DrawLineV(a, c, WHITE);
				break;
			case 10:
				DrawLineV(a, b, WHITE);
				DrawLineV(c, d, WHITE);
				break;
			case 11:
				DrawLineV(a, b, WHITE);
				break;
			case 12:
				DrawLineV(b, d, WHITE);
				break;
			case 13:
				DrawLineV(b, c, WHITE);
				break;
			case 14:
				DrawLineV(c, d, WHITE);
				break;
			case 15:
				continue;
			}
		}
	}
}