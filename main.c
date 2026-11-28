#if 1 // header files

#include "ngpc.h"	 // required
#include "carthdr.h" // required
#include "library.h" // NGPC routines
#include "core/rom/flash.h"
// #include <stdlib.h>		// std C routines
// #include <stdio.h>

#endif

#define P1_PAL1 0
#define WORLD_W 12
#define WORLD_H 15
#define WORLD_X 32
#define WORLD_Y 8

#define TILE_SKY 400
#define TILE_GRASS 401
#define TILE_DIRT 402
#define TILE_STONE 403
#define TILE_WOOD 404
#define TILE_LEAVES 405
#define TILE_CURSOR 406
#define TILE_PLAYER 407

#define AIR 0
#define BLOCK_GRASS 1
#define BLOCK_DIRT 2
#define BLOCK_STONE 3
#define BLOCK_WOOD 4
#define BLOCK_LEAVES 5

static u8 world[WORLD_H][WORLD_W];
static u8 cursor_x;
static u8 cursor_y;
static u8 selected;
static u8 previous_joypad;
static u16 tile_bitmap[8 + (8 * 8)];

static u8 joy_edge(u8 mask)
{
	u8 down = (JOYPAD & mask) != 0;
	u8 previous = (previous_joypad & mask) != 0;
	return down && !previous;
}

static void set_block_tile(u8 x, u8 y, u8 block)
{
	u16 tile;

	switch (block)
	{
		case BLOCK_GRASS: tile = TILE_GRASS; break;
		case BLOCK_DIRT: tile = TILE_DIRT; break;
		case BLOCK_STONE: tile = TILE_STONE; break;
		case BLOCK_WOOD: tile = TILE_WOOD; break;
		case BLOCK_LEAVES: tile = TILE_LEAVES; break;
		default: tile = TILE_SKY; break;
	}

	PutTile(SCR_1_PLANE, P1_PAL1, WORLD_X / 8 + x, WORLD_Y / 8 + y, tile);
}

static void build_world(void)
{
	u8 x;
	u8 y;

	for (y = 0; y < WORLD_H; y++)
	{
		for (x = 0; x < WORLD_W; x++)
		{
			world[y][x] = AIR;

			if (y > 10)
				world[y][x] = BLOCK_DIRT;
			else if (y == 10)
				world[y][x] = BLOCK_GRASS;

			if (y == 14 && (x == 3 || x == 8))
				world[y][x] = BLOCK_STONE;
		}
	}

	world[9][3] = BLOCK_DIRT;
	world[8][3] = BLOCK_DIRT;
	world[9][8] = BLOCK_GRASS;
	world[8][8] = BLOCK_GRASS;

	world[9][6] = BLOCK_WOOD;
	world[8][6] = BLOCK_WOOD;
	world[7][6] = BLOCK_LEAVES;
	world[7][5] = BLOCK_LEAVES;
	world[7][7] = BLOCK_LEAVES;
	world[6][6] = BLOCK_LEAVES;
}

static void build_tiles(void)
{
	u8 x;
	u8 y;

	CreateBitmap(tile_bitmap, 8, 64);

	/* Sky */
	for (y = 0; y < 8; y++)
		for (x = 0; x < 8; x++)
			SetPixel(tile_bitmap, x, y, 0);

	/* Grass */
	for (y = 0; y < 8; y++)
		for (x = 0; x < 8; x++)
			SetPixel(tile_bitmap, x, 8 + y, y == 0 ? 1 : 2);

	/* Dirt */
	for (y = 0; y < 8; y++)
		for (x = 0; x < 8; x++)
		{
			u8 color = ((x + y) & 3) == 0 ? 3 : 2;
			SetPixel(tile_bitmap, x, 16 + y, color);
		}

	/* Stone */
	for (y = 0; y < 8; y++)
		for (x = 0; x < 8; x++)
		{
			u8 color = ((x * 3 + y) & 7) < 3 ? 0 : 3;
			SetPixel(tile_bitmap, x, 24 + y, color);
		}

	/* Wood */
	for (y = 0; y < 8; y++)
		for (x = 0; x < 8; x++)
		{
			u8 color = (x == 2 || x == 5) ? 3 : 2;
			SetPixel(tile_bitmap, x, 32 + y, color);
		}

	/* Leaves */
	for (y = 0; y < 8; y++)
		for (x = 0; x < 8; x++)
		{
			u8 color = ((x == 0 && y == 0) || (x == 7 && y == 7) || (x == 0 && y == 7)) ? 0 : 1;
			SetPixel(tile_bitmap, x, 40 + y, color);
		}

	/* Cursor outline */
	for (y = 0; y < 8; y++)
		for (x = 0; x < 8; x++)
		{
			u8 color = (x == 0 || x == 7 || y == 0 || y == 7) ? 3 : 0;
			SetPixel(tile_bitmap, x, 48 + y, color);
		}

	/* Player mark */
	for (y = 0; y < 8; y++)
		for (x = 0; x < 8; x++)
		{
			u8 color = 0;
			if (y < 3 && x >= 2 && x <= 5) color = 3;
			if (y >= 3 && y < 7 && x >= 1 && x <= 6) color = 1;
			if (y == 7 && (x == 1 || x == 2 || x == 5 || x == 6)) color = 2;
			SetPixel(tile_bitmap, x, 56 + y, color);
		}

	PutBitmapTile(&tile_bitmap[8], 0, TILE_SKY);
	PutBitmapTile(&tile_bitmap[8], 1, TILE_GRASS);
	PutBitmapTile(&tile_bitmap[8], 2, TILE_DIRT);
	PutBitmapTile(&tile_bitmap[8], 3, TILE_STONE);
	PutBitmapTile(&tile_bitmap[8], 4, TILE_WOOD);
	PutBitmapTile(&tile_bitmap[8], 5, TILE_LEAVES);
	PutBitmapTile(&tile_bitmap[8], 6, TILE_CURSOR);
	PutBitmapTile(&tile_bitmap[8], 7, TILE_PLAYER);
}

static void draw_world(void)
{
	u8 x;
	u8 y;

	FillScreen(SCR_1_PLANE, TILE_SKY, P1_PAL1);

	for (y = 0; y < WORLD_H; y++)
		for (x = 0; x < WORLD_W; x++)
			set_block_tile(x, y, world[y][x]);

	SetSprite(0, TILE_CURSOR, 0, WORLD_X + cursor_x * 8, WORLD_Y + cursor_y * 8, P1_PAL1);
}

static void update_game(void)
{
	if (joy_edge(J_UP) && cursor_y > 0) cursor_y--;
	if (joy_edge(J_DOWN) && cursor_y < WORLD_H - 1) cursor_y++;
	if (joy_edge(J_LEFT) && cursor_x > 0) cursor_x--;
	if (joy_edge(J_RIGHT) && cursor_x < WORLD_W - 1) cursor_x++;

	if (joy_edge(J_A) && world[cursor_y][cursor_x] == AIR)
	{
		world[cursor_y][cursor_x] = selected;
		set_block_tile(cursor_x, cursor_y, selected);
	}

	if (joy_edge(J_B))
	{
		world[cursor_y][cursor_x] = AIR;
		set_block_tile(cursor_x, cursor_y, AIR);
	}

	if (joy_edge(J_OPTION))
	{
		selected++;
		if (selected > BLOCK_LEAVES)
			selected = BLOCK_GRASS;
	}

	SetSpritePosition(0, WORLD_X + cursor_x * 8, WORLD_Y + cursor_y * 8);
}

void main()
{
	u8 selected_name[2];

	InitNGPC();
	SetBackgroundColour(RGB(8, 12, 15));
	SysSetSystemFont();

	InitFlash();
	SetPalette(SCR_1_PLANE, P1_PAL1, RGB(8, 12, 15), RGB(8, 12, 15), RGB(4, 11, 4), RGB(9, 5, 2));
	SetPalette(SCR_1_PLANE, 1, RGB(8, 12, 15), RGB(11, 11, 10), RGB(11, 11, 10), RGB(11, 11, 10));
	SetPalette(SPRITE_PLANE, P1_PAL1, RGB(8, 12, 15), RGB(8, 12, 15), RGB(4, 11, 4), RGB(15, 15, 15));

	cursor_x = 5;
	cursor_y = 8;
	selected = BLOCK_GRASS;
	previous_joypad = 0;

	build_world();
	build_tiles();
	draw_world();

	PrintString(SCR_1_PLANE, P1_PAL1, 5, 17, "MINEPOCKET");
	selected_name[0] = '1';
	selected_name[1] = 0;
	PrintString(SCR_1_PLANE, P1_PAL1, 17, 17, selected_name);

	/* #region No Escape! */
	while (1)
	{
		WaitVsync();
		update_game();
		previous_joypad = JOYPAD;
		selected_name[0] = '0' + selected;
		PrintString(SCR_1_PLANE, P1_PAL1, 17, 17, selected_name);
	}
	/* endregion */
}