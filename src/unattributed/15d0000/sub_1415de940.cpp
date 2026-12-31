// name: MemoryManager::Allocate  // src: GUESS (confidence: medium) (lazy-inits global MemoryManager, then allocates)
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* sub_1415de940(size_t size /* src: GUESS (high) */) {
    // Run the one-time init unless the global state is already marked ready (2).
    return MemoryManager::Instance().Allocate(size, 0, false);
}
