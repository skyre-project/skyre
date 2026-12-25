// bs_game_free.h -- giving a block back to the game's heap (the other half of GameAllocate in bs_game_types.h).
#pragma once
#include "bs_game_types.h"

extern "C" void MemoryManager_Deallocate_de6a0(void* manager, void* block, bool aligned);  // 140cde6a0: MemoryManager::Deallocate

__forceinline void GameFree(void* block) {
    MemoryManager_Deallocate_de6a0(MemoryManager(), block, false);
}
