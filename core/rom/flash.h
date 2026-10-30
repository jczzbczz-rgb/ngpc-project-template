#include "ngpc.h"
#include "library.h"

// 256 bytes = 1 flash page, the size SaveGame writes
#define GAMEDATA_LEN 64

extern u32 gamedata[GAMEDATA_LEN];

void InitFlash(void);
void SaveGame(void *data);
void LoadGame();
//void SetGameData();
u8 existsGameData();
