// name: hkArray::~hkArray_140bd8730  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
// sub_140bd8730: release buffer (free via MM vtbl+0x20 if cap>=0), reset ptr/cap to empty.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

namespace {
struct Buf {
    void* p;
    unsigned int z;
    unsigned int cap;
};
}

extern "C" __int64 sub_140bd8730(Buf* a1) {
    __int64 result = 0;
    a1->z = 0;
    int v2 = a1->cap;
    if (v2 < 0) {
        a1->p = 0;
        a1->cap = 0x80000000;
    } else {
        try {
            result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->p, 8 * (v2 & 0x3fffffff));
        } catch (...) {
            throw;
        }
        a1->p = 0;
        a1->cap = 0x80000000;
    }
    return result;
}
