// name: hkpConstraintConstructionKit::setAngularBasisABodyFrame  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 10)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8b770_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b770_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0xE];
    char unk1E;  // 1E
    unsigned char _pad_1F[0x1];
};
static_assert(sizeof(Struct_140b8b770_a1) == 0x20, "Struct_140b8b770_a1 layout");
}

namespace {
// Struct_140b8b770_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b770_v1 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140b8b770_v1) == 0x30, "Struct_140b8b770_v1 layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" void* sub_140b8b770(Struct_140b8b770_a1* self) {
    Struct_140b8b770_v1* unk08 = (Struct_140b8b770_v1*)self->unk08;
    if (unk08->unk28 == (unk08->unk2C & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->unk20, 4);
    void* result = unk08->unk20;
    int i = unk08->unk28;
    ((int*)result)[i] = 0xA;
    (unk08->unk28)++;
    self->unk1E = 1;
    return result;
}
