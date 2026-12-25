// name: hkpWorldMaintenanceMgrData::hkpWorldMaintenanceMgrData  // src: GUESS (confidence: low) (constructs a helper of the world with three empty arrays and the world at +0x10; hkpWorld's constructor calls it)
// sub_140b7f3d0: world-owned helper ctor: three empty hkArrays (+0x00, +0x18, +0x28) and the world at +0x10.
#include "types/hkpWorld.h"
#include <stdint.h>

namespace {
// Struct_140b7f3d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7f3d0_a1 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
};
static_assert(sizeof(Struct_140b7f3d0_a1) == 0x38, "Struct_140b7f3d0_a1 layout");
}

extern "C" char* sub_140b7f3d0(Struct_140b7f3d0_a1* a1, hkpWorld* world) {
    a1->unk0C = 0x80000000u;
    a1->unk00 = 0;
    a1->unk08 = 0;
    a1->unk18 = 0;
    a1->unk20 = 0;
    a1->unk24 = 0x80000000u;
    a1->unk28 = 0;
    a1->unk30 = 0;
    a1->unk34 = 0x80000000u;
    a1->unk10 = world;
    return (char*)a1;
}
