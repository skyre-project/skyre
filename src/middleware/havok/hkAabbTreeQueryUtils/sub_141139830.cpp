// name: hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::AllHitsNodeCollector::addLeaf  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16,unsigned int>::Collector; Havok's name for it)
// Append pointer to growable array (a1+8); grow via sub_140aa3780 when full.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141139830_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141139830_a1 {
    unsigned char _pad_0[0x8];
    char* hitArray;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141139830_a1) == 0x10, "Struct_141139830_a1 layout");
}

namespace {
// Struct_141139830_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141139830_v2 {
    void* hits;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141139830_v2) == 0x10, "Struct_141139830_v2 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" float sub_141139830(Struct_141139830_a1* self /* src: GUESS (medium) */, long long hit /* src: GUESS (medium) */) {
    Struct_141139830_v2* unk08 = (Struct_141139830_v2*)self->hitArray;
    if (unk08->count == (int)(unk08->capacityAndFlags & 0x3FFFFFFFu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk08, 8);
    int* count = &unk08->count;
    ((long long*)unk08->hits)[*count] = hit;
    ++*count;
    return 1.0f;  // the query goes on with its full range
}
