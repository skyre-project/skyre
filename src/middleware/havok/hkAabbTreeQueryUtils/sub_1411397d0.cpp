// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::AllHitsNodeCollector::addLeaf  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::Collector; 1 of 1 other sourced functions in this slot have the name)
// Append element to growable pointer array at a1->+8; returns array data pointer.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411397d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411397d0_a1 {
    unsigned char _pad_0[0x8];
    void* hits;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411397d0_a1) == 0x10, "Struct_1411397d0_a1 layout");
}

struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" float sub_1411397d0(Struct_1411397d0_a1* self /* src: GUESS (medium) */, void* hit /* src: GUESS (medium) */) {
    ArrData* unk08 = (ArrData*)self->hits;
    if (unk08->count == (int)(unk08->cap & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unk08, 8);
    int* count = &unk08->count;
    unk08->data[*count] = hit;
    ++*count;
    return 1.0f;  // the query goes on with its full range
}
