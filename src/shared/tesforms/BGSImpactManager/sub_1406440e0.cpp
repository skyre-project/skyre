// name: BSTListHeapAllocator<BGSImpactManager::CollisionSoundHistoryItem>::Allocate  // src: FO4_PDB (BSTListHeapAllocator<BGSImpactManager::CollisionSoundHistoryItem>::Allocate, exact hash of the masked bytes, unique on both sides)
// sub_1406440e0: ensure MM singleton init (once != 2), then tail-call Allocate(mm, 0x20, 0, false).
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* sub_1406440e0(void) {
    return MemoryManager::Instance().Allocate(0x20, 0, false);
}
