// game_memory.h -- the game's operator new / delete as retail inlined them: the memory manager is set up by the first
// allocation or release of the program, whichever comes first.
#pragma once
#include <stddef.h>
#include "types/MemoryManager.h"

extern "C" MemoryManager DAT_14369a810;     // the memory manager
extern "C" volatile int DAT_14369ac98;      // 2 once it is set up
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* manager, size_t bytes, unsigned int alignment, bool aligned);  // 140cde250: MemoryManager::Allocate
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;  // the allocation tag of this thread

namespace game {

// What the thread allocates during the scope is counted under this tag.
struct AllocationTag {
    unsigned int previous;
    __forceinline explicit AllocationTag(unsigned int tag) : previous(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~AllocationTag() { core1_tlsAllocTag = previous; }
};

__forceinline MemoryManager* Memory() {
    if (DAT_14369ac98 != 2)
        DAT_14369a810.OneTimeInit(&DAT_14369ac98);
    return &DAT_14369a810;
}

__forceinline void* Allocate(size_t bytes) {
    return MemoryManager_Allocate_size_align_aligned(Memory(), bytes, 0, false);
}

__forceinline void Free(void* block) {
    Memory()->Deallocate(block, false);
}

}  // namespace game
