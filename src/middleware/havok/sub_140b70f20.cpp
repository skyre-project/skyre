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

extern "C" void* sub_140b70f20(Struct_140b70f20_a1* a1, unsigned int a2) {
    a1->unk0C = 0xFFFFFFFF;
    a1->unk00 = 0;
    a1->unk08 = 0;
    if (a2)
        ReserveHashCapacity(a1, hkContainerHeapAllocator_s_alloc, a2);
    return a1;
}
