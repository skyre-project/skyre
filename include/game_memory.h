// game_memory.h -- the game's operator new / delete as retail inlined them: the memory manager is set up by the first
// allocation or release of the program, whichever comes first.
#pragma once
#include "mem_context.h"
#include <stddef.h>
#include "types/MemoryManager.h"

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* manager, size_t bytes, unsigned int alignment, bool aligned);  // 140cde250: MemoryManager::Allocate

namespace game {

// What the thread allocates during the scope is counted under this tag.

__forceinline MemoryManager* Memory() {
    return &MemoryManager::Instance();
}

__forceinline void* Allocate(size_t bytes) {
    return MemoryManager_Allocate_size_align_aligned(Memory(), bytes, 0, false);
}

__forceinline void Free(void* block) {
    Memory()->Deallocate(block, false);
}

}  // namespace game
