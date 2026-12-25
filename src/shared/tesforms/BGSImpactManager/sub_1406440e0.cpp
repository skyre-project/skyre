// name: BSTListHeapAllocator<BGSImpactManager::CollisionSoundHistoryItem>::Allocate  // src: FO4_PDB (BSTListHeapAllocator<BGSImpactManager::CollisionSoundHistoryItem>::Allocate, exact hash of the masked bytes, unique on both sides)
// sub_1406440e0: ensure MM singleton init (once != 2), then tail-call Allocate(mm, 0x20, 0, false).
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* sub_1406440e0(void) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
}
