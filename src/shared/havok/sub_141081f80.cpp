// name: Havok_AllocSmallBlock  // src: GUESS (confidence: low) (lazily runs MM one-time init, then returns a fixed 0x18-byte allocation from the global MemoryManage)
// sub_141081f80: lazily initialises the MM singleton guard, then tail-allocates 0x18 bytes.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* sub_141081f80() {
    // Run the one-time init unless the guard already reads 2 (done).
    // MemoryManager::GetThreadScrapHeap: allocate 0x18 bytes, default alignment, unaligned flag.
    return MemoryManager::Instance().Allocate(0x18u, 0, 0);
}
