// name: hkMap0x18::hkMap0x18  // src: GUESS (confidence: medium) (starts empty (mask -1) and reserves room for the given number of keys)
// sub_140b70f20: init object header (qword@0=0, dword@8=0, dword@0xC=-1); if a2 call sub_140b71680(this, &DAT_1420bce08, a2); return this
#include "global_names.h"  // global names

namespace {
// Struct_140b70f20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b70f20_a1 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140b70f20_a1) == 0x10, "Struct_140b70f20_a1 layout");
}
extern "C" void ReserveHashCapacity(void* a, void* b, unsigned int c);  // 140b71680
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140b70f20(Struct_140b70f20_a1* filter /* src: GUESS (medium) */, unsigned int numElements /* src: GUESS (medium) */) {
    filter->unk0C = 0xFFFFFFFF;
    filter->unk00 = 0;
    filter->unk08 = 0;
    if (numElements)
        ReserveHashCapacity(filter, hkContainerHeapAllocator_s_alloc, numElements);
    return filter;
}
