// name: hkpConstraintConstructionKit::setAngularBasisBBodyFrame  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 11)
// sub_140b8b7d0: append 0xB to the array at obj->+8 (grow if full), set obj->+0x1f=1, return data ptr
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8b7d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b7d0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0xF];
    char unk1F;  // 1F
};
static_assert(sizeof(Struct_140b8b7d0_a1) == 0x20, "Struct_140b8b7d0_a1 layout");
}

namespace {
// Struct_140b8b7d0_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b7d0_v1 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned int unk2C;                 // 2C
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
    Struct_140b8b7d0_v1* unk08 = (Struct_140b8b7d0_v1*)self->unk08;
    if (unk08->unk28 == (int)(unk08->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->unk20, 4);
    char* result = (char*)unk08->unk20;
    ((int*)result)[(unk08->unk28)++] = 0xB;
    self->unk1F = 1;
    return result;
}
