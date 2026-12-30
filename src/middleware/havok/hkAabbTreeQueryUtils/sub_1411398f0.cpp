// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::AllHitsNodeCollector::addLeaf  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned int>::Collector; 6 of 6 other sourced functions in this slot have the name)
#include "global_names.h"  // global names

namespace {
// Struct_1411398f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411398f0_a1 {
    unsigned char _pad_0[0x8];
    void* hits;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411398f0_a1) == 0x10, "Struct_1411398f0_a1 layout");
}
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" long long sub_1411398f0(Struct_1411398f0_a1* self /* src: GUESS (medium) */, long long hit /* src: GUESS (medium) */) {
    ArrData* unk08 = (ArrData*)self->hits;
    if (unk08->count == (int)(unk08->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, unk08, 8);
    long long result = (long long)unk08->data;
    int i = unk08->count;
    void** d = unk08->data;
    d[i] = (void*)hit;
    unk08->count++;
    return result;
}
