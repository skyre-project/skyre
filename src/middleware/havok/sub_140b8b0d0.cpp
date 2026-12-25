// name: hkpConstraintConstructionKit::setLinearDofA  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 3 with a vector and an axis number)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8b0d0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b8b0d0_self {
    unsigned char _pad_0[0x18];
    signed char unk18;  // 18
};
}

namespace {
// Struct_140b8b0d0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b0d0_v8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140b8b0d0_v8) == 0x20, "Struct_140b8b0d0_v8 layout");
}

namespace {
// Struct_140b8b0d0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b0d0_v9 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140b8b0d0_v9) == 0xC, "Struct_140b8b0d0_v9 layout");
}

namespace {
// Struct_140b8b0d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b0d0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140b8b0d0_a1) == 0x10, "Struct_140b8b0d0_a1 layout");
}

namespace {
// Struct_140b8b0d0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b0d0_v3 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140b8b0d0_v3) == 0x30, "Struct_140b8b0d0_v3 layout");
}

struct ArrData;

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// Appends {3, a3} to the int array at +0x20, appends *a2 to the 16-byte array at +0x10, sets flag byte a1[a3+0x18]; returns old 16-byte count.
extern "C" unsigned int sub_140b8b0d0(Struct_140b8b0d0_a1* self, __m128* dofInA, int linearAxisId) {
    Struct_140b8b0d0_v3* unk08 = (Struct_140b8b0d0_v3*)self->unk08;
    long long savedLinearAxisId = linearAxisId;
    if (unk08->unk28 == (unk08->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->unk20, 4);
    ((int*)unk08->unk20)[(long long)unk08->unk28] = 3;
    (unk08->unk28)++;

    Struct_140b8b0d0_v3* commandScheme = (Struct_140b8b0d0_v3*)self->unk08;
    if (commandScheme->unk28 == (commandScheme->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&commandScheme->unk20, 4);
    ((int*)commandScheme->unk20)[(long long)commandScheme->unk28] = savedLinearAxisId;
    (commandScheme->unk28)++;

    Struct_140b8b0d0_v8* dataScheme = (Struct_140b8b0d0_v8*)self->unk08;
    Struct_140b8b0d0_v9* unk10 = (Struct_140b8b0d0_v9*)&dataScheme->unk10;
    unsigned int unk18 = dataScheme->unk18;
    if (unk18 == (dataScheme->unk1C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk10, 0x10);
    ((__m128*)(*(char**)unk10))[(long long)unk10->unk08] = *dofInA;
    (unk10->unk08)++;

    *(char*)&((Struct_140b8b0d0_self*)((char*)self + savedLinearAxisId))->unk18 = 1;
    return unk18;
}
