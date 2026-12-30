// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::TreeTreeNodePairCollector::addLeaf  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::TreeTreeCollector; Havok's name for it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Append a 16-byte element (two qwords) to a growable array at a1->+8; returns 0.
#include "global_names.h"  // global names

namespace {
// Struct_141139530_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141139530_a1 {
    unsigned char _pad_0[0x8];
    void* results;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141139530_a1) == 0x10, "Struct_141139530_a1 layout");
}
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

namespace {
struct Pair16 {
    unsigned long long lo;
    unsigned long long hi;
};
struct ArrHdr {
    char* data;
    int count;
    unsigned int cap;
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_141139530(Struct_141139530_a1* self /* src: GUESS (medium) */, unsigned long long low /* src: GUESS (medium) */, unsigned long long high /* src: GUESS (medium) */) {
    ArrHdr* unk08 = (ArrHdr*)self->results;
    Pair16 pair;
    pair.lo = low;
    pair.hi = high;
    if (unk08->count == (int)(unk08->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (void*)unk08, 0x10);
    Pair16* v4 = &((Pair16*)unk08->data)[unk08->count];
    if (v4)
        *v4 = pair;
    ++unk08->count;
    return (unsigned int)(unsigned char)(0);
}
