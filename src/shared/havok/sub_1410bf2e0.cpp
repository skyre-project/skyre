// name: Havok_AllocateSmallBlock  // src: GUESS (confidence: low) (lazy-inits MemoryManager singleton guard, then allocates fixed 0x18-byte block)
// sub_1410bf2e0: lazy-init MM singleton guard, then allocate 0x18 bytes (tail call).
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* sub_1410bf2e0() {
    return MemoryManager::Instance().Allocate(0x18, 0, false);
}
