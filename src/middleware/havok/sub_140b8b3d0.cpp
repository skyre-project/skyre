// name: hkpConstraintConstructionKit::constrainLinearDof  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 6 with an axis number)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b8b3d0: push 6 and a2 onto array at a1->+8 (grow via sub_140aa3780 when full), then bump counters
#include "global_names.h"  // global names

namespace {
// Struct_140b8b3d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b3d0_a1 {
    unsigned char _pad_0[0x8];
    void* scheme;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140b8b3d0_a1) == 0x10, "Struct_140b8b3d0_a1 layout");
}

namespace {
// Struct_140b8b3d0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b3d0_v2 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140b8b3d0_v2) == 0x30, "Struct_140b8b3d0_v2 layout");
}
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" int* sub_140b8b3d0(Struct_140b8b3d0_a1* self, int linearAxisId) {
    Struct_140b8b3d0_v2* unk08 = (Struct_140b8b3d0_v2*)self->scheme;
    if (unk08->unk28 == (unk08->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &unk08->unk20, 4);
    int i = unk08->unk28;
    ((int*)unk08->unk20)[i] = 6;
    ++unk08->unk28;

    Struct_140b8b3d0_v2* scheme = (Struct_140b8b3d0_v2*)self->scheme;
    if (scheme->unk28 == (scheme->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &scheme->unk20, 4);
    int j = scheme->unk28;
    ((int*)scheme->unk20)[j] = linearAxisId;
    ++scheme->unk28;

    int* result = (int*)self->scheme;
    result[1] += 0x30;
    ++result[2];
    ++result[3];
    return result;
}
