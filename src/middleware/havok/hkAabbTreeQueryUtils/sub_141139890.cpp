// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::AllHitsNodeCollector::addLeaf  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::Collector; 1 of 1 other sourced functions in this slot have the name)
#include "global_names.h"  // global names

namespace {
// Struct_141139890_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141139890_a1 {
    unsigned char _pad_0[0x8];
    void* hits;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141139890_a1) == 0x10, "Struct_141139890_a1 layout");
}
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" void* sub_141139890(Struct_141139890_a1* self /* src: GUESS (medium) */, void* hit /* src: GUESS (medium) */) {
    ArrData* unk08 = (ArrData*)self->hits;
    if (unk08->count == (int)(unk08->cap & 0x3FFFFFFFu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unk08, 8);
    void* result = unk08->data;
    int idx = unk08->count;
    unk08->data[idx] = hit;
    unk08->count = idx + 1;
    return result;
}
