// name: hkpConstraintConstructionKit::setAngularBasisBBodyFrame  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 11)
// sub_140b8b7d0: append 0xB to the array at obj->+8 (grow if full), set obj->+0x1f=1, return data ptr
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8b7d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b7d0_a1 {
    unsigned char _pad_0[0x8];
    void* scheme;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0xF];
    char hasSecondBasis;  // 1F  src: GUESS (low)
};
static_assert(sizeof(Struct_140b8b7d0_a1) == 0x20, "Struct_140b8b7d0_a1 layout");
}

namespace {
// Struct_140b8b7d0_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b7d0_v1 {
    unsigned char _pad_0[0x20];
    void* commands;                        // 20  src: GUESS (medium)
    int commandCount;                          // 28  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8b7d0_v1) == 0x30, "Struct_140b8b7d0_v1 layout");
}

namespace {
struct ArrData {
    char pad[0x20];
    int* data;                          // +0x20
    int count;                          // +0x28
    unsigned flags;                     // +0x2c (low 30 bits = capacity)
};
}

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140b8b7d0(Struct_140b8b7d0_a1* self) {
    Struct_140b8b7d0_v1* unk08 = (Struct_140b8b7d0_v1*)self->scheme;
    if (unk08->commandCount == (int)(unk08->capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->commands, 4);
    char* result = (char*)unk08->commands;
    ((int*)result)[(unk08->commandCount)++] = 0xB;
    self->hasSecondBasis = 1;
    return result;
}
