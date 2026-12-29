// name: hkArray<void*>::~hkArray_140bbea20  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
// sub_140bbea20: clear array-like header (buffer ptr +0, count +0xC); free via vfunc +0x20 when count >= 0
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" __int64 sub_140bbea20(clib::hkArray* a1) {
    __int64 result;
    int v1 = a1->capacityAndFlags;
    a1->size = 0;
    if (v1 < 0) {
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000u;
    } else {
        result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->data,
                                                                                                                                                  (unsigned)(v1 & 0x3fffffff) * 4u);
        a1->data = 0;
        a1->capacityAndFlags = 0x80000000u;
    }
    return result;
}
