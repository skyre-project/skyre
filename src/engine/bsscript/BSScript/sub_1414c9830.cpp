// name: MemoryManager::AllocArray24  // src: GUESS (confidence: medium) (allocates count * 0x18 bytes via the global memory manager)
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* sub_1414c9830(s64 unused /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    u64 count64 = count;  // src: GUESS (medium)
    // One-time init guard for the memory manager before first use.
    return MemoryManager::Instance().Allocate(0x18 * count64, 0, false);
}
