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
    void* commands;                        // 20  src: GUESS (medium)
    int commandCount;                          // 28  src: GUESS (medium)
    int commandCapacity;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8b3d0_v2) == 0x30, "Struct_140b8b3d0_v2 layout");
}
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" int* sub_140b8b3d0(Struct_140b8b3d0_a1* self, int linearAxisId) {
    Struct_140b8b3d0_v2* unk08 = (Struct_140b8b3d0_v2*)self->scheme;
    if (unk08->commandCount == (unk08->commandCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &unk08->commands, 4);
    int i = unk08->commandCount;
    ((int*)unk08->commands)[i] = 6;
    ++unk08->commandCount;

    Struct_140b8b3d0_v2* scheme = (Struct_140b8b3d0_v2*)self->scheme;
    if (scheme->commandCount == (scheme->commandCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &scheme->commands, 4);
    int j = scheme->commandCount;
    ((int*)scheme->commands)[j] = linearAxisId;
    ++scheme->commandCount;

    int* result = (int*)self->scheme;
    result[1] += 0x30;
    ++result[2];
    ++result[3];
    return result;
}
