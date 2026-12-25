// name: Havok_AllocSmallBlock  // src: GUESS (confidence: low) (lazily runs MM one-time init, then returns a fixed 0x18-byte allocation from the global MemoryManage)
// sub_141081f80: lazily initialises the MM singleton guard, then tail-allocates 0x18 bytes.
#include "types/MemoryManager.h"
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" void* sub_141081f80() {
    // Run the one-time init unless the guard already reads 2 (done).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap: allocate 0x18 bytes, default alignment, unaligned flag.
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18u, 0, 0);
}
