// name: AllocStaticBuffer  // src: GUESS (confidence: low) (lazy-inits MM singleton via OneTimeInit, allocates a2 bytes, stores pointer through a3, returns size)
// sub_14010f2d0: lazy-init MM singleton, allocate a2 bytes (align 0), store ptr to *a3, return a2 or 0.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" unsigned int sub_14010f2d0(void* allocator /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* p = MemoryManager_Allocate_size_align_aligned((char*)&MemoryManager_Instance_cbuffer, size, 0, false);
    *out = p;
    return p ? size : 0u;
}
