// name: DefaultAllocator::Allocate  // src: GUESS (confidence: medium) (lazy-inits global memory manager, then tail-calls MemoryManager allocate with size; self unused)
// sub_140ce3e60 -- allocator-interface Allocate(self, size): lazy MM init, tail-call MM::Allocate(mm,size,0,0).
#include "types/Struct_14021fd70.h"
#include "types/MemoryManager.h"
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" void* sub_140ce3e60(Struct_14021fd70* self /* src: GUESS (low) */, size_t size /* src: GUESS (medium) */) {
    // Lazily initialise the memory manager on first use (state 2 means ready).
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
