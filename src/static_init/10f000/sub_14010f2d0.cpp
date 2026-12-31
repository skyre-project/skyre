// name: AllocStaticBuffer  // src: GUESS (confidence: low) (lazy-inits MM singleton via OneTimeInit, allocates a2 bytes, stores pointer through a3, returns size)
// sub_14010f2d0: lazy-init MM singleton, allocate a2 bytes (align 0), store ptr to *a3, return a2 or 0.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names


extern "C" unsigned int sub_14010f2d0(void* allocator /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    void* p = MemoryManager::Instance().Allocate(size, 0, false);
    *out = p;
    return p ? size : 0u;
}
