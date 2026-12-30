// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::TreeTreeNodePairCollector::addLeaf  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::TreeTreeCollector; Havok's name for it)
// Push a 16-byte element onto a growable array at this->+8; returns false (0).
#include "global_names.h"  // global names

namespace {
// Struct_1411394d0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411394d0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1411394d0_data_el) == 0x10, "Struct_1411394d0_data_el layout");
}

namespace {
// Struct_1411394d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411394d0_self {
    unsigned char _pad_0[0x8];
    void* results;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1411394d0_self) == 0x10, "Struct_1411394d0_self layout");
}
extern "C" char DAT_1420bce08[];
struct ArrData_1411394d0 {
    Struct_1411394d0_data_el* data;
    int size;
    unsigned cap;
};
struct Elem16_1411394d0 {
    unsigned long long lo, hi;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData_1411394d0* d, int elemSize);  // 140aa3780

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1411394d0(Struct_1411394d0_self* self, unsigned long long low /* src: GUESS (medium) */, unsigned long long high /* src: GUESS (medium) */) {
    ArrData_1411394d0* arr = (ArrData_1411394d0*)self->results;
    Elem16_1411394d0 v;
    v.lo = low;
    v.hi = high;
    if (arr->size == (int)(arr->cap & 0x3FFFFFFFu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, arr, 0x10);
    Elem16_1411394d0* p = (Elem16_1411394d0*)((char*)(arr->data)[(long long)arr->size].unk00);
    if (p)
        *p = v;
    ++arr->size;
    return (unsigned int)(unsigned char)(0);
}
