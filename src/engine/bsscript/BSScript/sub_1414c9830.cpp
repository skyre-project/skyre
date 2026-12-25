// name: MemoryManager::AllocArray24  // src: GUESS (confidence: medium) (allocates count * 0x18 bytes via the global memory manager)
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* sub_1414c9830(s64 unused /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    u64 count64 = count;  // src: GUESS (medium)
    // One-time init guard for the memory manager before first use.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18 * count64, 0, false);
}
