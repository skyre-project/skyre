// name: Havok_AllocateSmallBlock  // src: GUESS (confidence: low) (lazy-inits MemoryManager singleton guard, then allocates fixed 0x18-byte block)
// sub_1410bf2e0: lazy-init MM singleton guard, then allocate 0x18 bytes (tail call).
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* sub_1410bf2e0() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
}
