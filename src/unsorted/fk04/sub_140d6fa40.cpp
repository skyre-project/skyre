// name: GStackMemPool<512,8,GMemPoolImmediateFree>::Alloc  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GStackMemPool<512,4,GMemPoolImmediateFree>::Alloc: gives memory from its own buffer of 0x200 bytes, on 8 bytes, else from the heap; the formatters of GMsgFormat are made in it; on 4 bytes in the 32-bit version)
// sub_140d6fa40: inline 0x200-byte bump allocator with fallback to vfunc +0x48
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143275ae0;

namespace {
struct InlineArena {
    void* alloc;
    char buf[0x200];
    uintptr_t cur;
    size_t rem;
};
}

extern "C" void* sub_140d6fa40(size_t size, InlineArena* pool) {
    if (size <= pool->rem) {
        uintptr_t res = pool->cur;
        uintptr_t next = ((res + size - 1) & ~(uintptr_t)7) + 8;
        pool->cur = next;
        size_t used = next - (uintptr_t)pool - 8;
        if (used < 0x200) {
            pool->rem = 0x200 - used;
            return (void*)res;
        }
        pool->rem = 0;
        return (void*)res;
    }
    void* alloc = pool->alloc;
    if (!alloc)
        alloc = GMemory_pGlobalHeap;
    return (*(void* (**)(void*, size_t, size_t, int))(*(uintptr_t*)alloc + 0x48))(alloc, size, 8, 0);
}
