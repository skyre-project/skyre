// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::AllHitsCollector::addLeaf  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::Collector; 1 of 1 other sourced functions in this slot have the name)
// sub_141139650: append qword (a2+0x10) to growable array at a1+8 (grow when full); returns data ptr
#include "global_names.h"  // global names

namespace {
// Struct_141139650_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141139650_a2 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_141139650_a2) == 0x18, "Struct_141139650_a2 layout");
}

namespace {
// Struct_141139650_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141139650_a1 {
    unsigned char _pad_0[0x8];
    long long hits;                    // 08  src: GUESS (medium)
    int hitCount;                          // 10  src: GUESS (medium)
    int hitCapacity;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141139650_a1) == 0x18, "Struct_141139650_a1 layout");
}
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" float sub_141139650(Struct_141139650_a1* self /* src: GUESS (medium) */, Struct_141139650_a2* hit /* src: GUESS (medium) */) {
    ArrData* unk08 = (ArrData*)&self->hits;
    long long unk10 = hit->unk10;
    if (unk08->count == (int)(unk08->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unk08, 8);
    int* count = &unk08->count;
    ((long long*)unk08->data)[*count] = unk10;
    ++*count;
    return 1.0f;  // the query goes on with its full range
}
