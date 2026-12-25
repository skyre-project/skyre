// name: MemoryManager::Allocate  // src: GUESS (confidence: medium) (lazy-inits global MemoryManager, then allocates)
#include "types/MemoryManager.h"
#include <stddef.h>
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* sub_1415de940(size_t size /* src: GUESS (high) */) {
    // Run the one-time init unless the global state is already marked ready (2).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
