// name: hkpConstraintConstructionKit::addConstraintModifierCallback  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 24 with the modifier and a user number)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names

namespace {
// Struct_140b8c630_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c630_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140b8c630_a1) == 0x10, "Struct_140b8c630_a1 layout");
}

namespace {
// Struct_140b8c630_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c630_v3 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned int unk2C;                 // 2C
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140b8c630_v3) == 0x40, "Struct_140b8c630_v3 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// Appends 0x18, modPtr and a3 to the growable arrays held at a1+8; returns int-array data pointer.
extern "C" __int64 sub_140b8c630(Struct_140b8c630_a1* self, __int64 modPtr /* src: GUESS (medium) */, int userData) {
    Struct_140b8c630_v3* unk08 = (Struct_140b8c630_v3*)self->unk08;
    if ((unsigned int)unk08->unk28 == (unk08->unk2C & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->unk20, 4);
    ((int*)unk08->unk20)[(__int64)(unk08->unk28)] = 0x18;
    (unk08->unk28)++;

    Struct_140b8c630_v3* modifierScheme = (Struct_140b8c630_v3*)self->unk08;
    if ((unsigned int)modifierScheme->unk38 == (modifierScheme->unk3C & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&modifierScheme->unk30, 8);
    ((__int64*)modifierScheme->unk30)[(__int64)(modifierScheme->unk38)] = modPtr;
    (modifierScheme->unk38)++;

    Struct_140b8c630_v3* commandScheme = (Struct_140b8c630_v3*)self->unk08;
    if ((unsigned int)commandScheme->unk28 == (commandScheme->unk2C & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&commandScheme->unk20, 4);
    char* result = (char*)commandScheme->unk20;
    ((int*)result)[(__int64)(commandScheme->unk28)] = userData;
    (commandScheme->unk28)++;
    return (__int64)result;
}
