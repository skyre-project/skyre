// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb16,u32>::releaseNode  // src: GUESS (confidence: medium) (adds a node index to the free list at +0x10; the rebuild of that tree calls it)
// Append int to growable array at a1+0x10 (data ptr, count at +0x18, masked capacity at +0x1C); returns data ptr.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411372a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411372a0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char freeIndices[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411372a0_a1) == 0x18, "Struct_1411372a0_a1 layout");
}

namespace {
struct ArrData {
    int* data;
    int count;
    unsigned int cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

}  // namespace
extern "C" __int64 sub_1411372a0(Struct_1411372a0_a1* self /* src: GUESS (medium) */, int nodeIdx /* src: GUESS (medium) */) {
    ArrData* d = (ArrData*)&self->freeIndices;
    if (d->count == (int)(d->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 4);
    int* result = d->data;
    result[d->count++] = nodeIdx;
    return (__int64)result;
}
