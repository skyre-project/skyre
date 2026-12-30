// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::AllHitsCollector::addLeaf  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::Collector; 1 of 1 other sourced functions in this slot have the name)
// push a pointer onto a growable array, growing via allocator if full; returns a float global
#include "global_names.h"  // global names

namespace {
// Struct_141139710_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141139710_a1 {
    unsigned char _pad_0[0x8];
    unsigned char entries[0xC];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141139710_a1) == 0x18, "Struct_141139710_a1 layout");
}

namespace {
// Struct_141139710_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141139710_a2 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_141139710_a2) == 0x28, "Struct_141139710_a2 layout");
}
struct ArrData {
    void** data;
    int size;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" const float DAT_141b5be28;

extern "C" float sub_141139710(Struct_141139710_a1* self /* src: GUESS (medium) */, Struct_141139710_a2* item /* src: GUESS (medium) */) {
    ArrData* d = (ArrData*)&self->entries;
    void* v = item->unk20;
    if ((unsigned)d->size == (self->capacityAndFlags & 0x3fffffffu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 8);
    d->data[d->size] = v;
    float r = kFloat_1_copy10;
    d->size++;
    return r;
}
