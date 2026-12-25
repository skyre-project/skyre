// name: hkMap<unsigned long long,unsigned long long>::hkMap  // src: GUESS (confidence: high) (starts empty (mask -1) and reserves room for the given number of keys)
#include "global_names.h"  // global names

namespace {
// Struct_140aa6440_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa6440_a1 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140aa6440_a1) == 0x10, "Struct_140aa6440_a1 layout");
}
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void*, void*, unsigned int);  // 140aa6d10
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140aa6440(Struct_140aa6440_a1* a1, unsigned int a2) {
    a1->unk0C = 0xFFFFFFFFu;
    a1->unk00 = 0;
    a1->unk08 = 0;
    if (a2)
        hkMapBase_unsigned_long_long_unsigned_long_long_reserve(a1, hkContainerHeapAllocator_s_alloc, a2);
    return a1;
}
