// name: AllocateMenuBlock0x18  // src: GUESS (confidence: low) (lazy-inits MM singleton via OneTimeInit, then tail-calls MemoryManager::GetThreadScrapHeap with fixed 0x18 size)
// sub_140992da0: lazy-init MM singleton guard, then allocate 0x18 bytes (tail call)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* sub_140992da0() {
    // Init runs once; state 2 means the MM singleton is already set up.
    return MemoryManager::Instance().Allocate(0x18ull, 0u, false);
}
