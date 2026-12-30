// name: hkpConstraintConstructionKit::setAngularBasisABodyFrame  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 10)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8b770_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b770_a1 {
    unsigned char _pad_0[0x8];
    void* scheme;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0xE];
    char hasFirstBasis;  // 1E  src: GUESS (low)
    unsigned char _pad_1F[0x1];
};
static_assert(sizeof(Struct_140b8b770_a1) == 0x20, "Struct_140b8b770_a1 layout");
}

namespace {
// Struct_140b8b770_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b770_v1 {
    unsigned char _pad_0[0x20];
    void* commands;                        // 20  src: GUESS (medium)
    int commandCount;                          // 28  src: GUESS (medium)
    int capacityAndFlags;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8b770_v1) == 0x30, "Struct_140b8b770_v1 layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void* sub_140b8b770(Struct_140b8b770_a1* self) {
    Struct_140b8b770_v1* unk08 = (Struct_140b8b770_v1*)self->scheme;
    if (unk08->commandCount == (unk08->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->commands, 4);
    void* result = unk08->commands;
    int i = unk08->commandCount;
    ((int*)result)[i] = 0xA;
    (unk08->commandCount)++;
    self->hasFirstBasis = 1;
    return result;
}
