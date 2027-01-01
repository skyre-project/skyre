// free_global_block.h -- what runs when the game ends for a block of the game's memory manager that a global pointer holds.
// The original has one copy for every such pointer.
// (our file, GPL-3.0-or-later)
#pragma once
#include "types/MemoryManager.h"

// noexcept: the original ends the program if this throws.
__forceinline void FreeGameBlock(void* block) noexcept { MemoryManager::Instance().Deallocate(block, false); }

__forceinline void FreeGlobalBlock(void*& pointer) {
    void* const block = pointer;
    if (block) {
        FreeGameBlock(block);
        pointer = nullptr;
    }
}
