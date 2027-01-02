// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb,u32>::releaseNode  // src: GUESS (confidence: medium) (adds a node index to the free list at +0x10; the rebuild of that tree calls it)
// Append int to growable array at obj+0x10 (grow via sub_140aa3780 when full); returns data pointer.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <windows.h>
#include "global_names.h"  // global names

struct ArrData;

namespace {
struct ArrHdr {
    int* data;
    int size;
    unsigned cap;
};
}

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" __int64 sub_141137340(__int64 a1, int nodeIdx /* src: GUESS (medium) */) {
    ArrHdr* d = (ArrHdr*)(a1 + 0x10);
    if (d->size == (int)(d->cap & 0x3FFFFFFFu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)d, 4);
    __int64 result = (__int64)d->data;
    d->data[d->size++] = nodeIdx;
    return result;
}
