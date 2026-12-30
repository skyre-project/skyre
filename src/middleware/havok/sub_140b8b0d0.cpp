// name: hkpConstraintConstructionKit::setLinearDofA  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 3 with a vector and an axis number)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8b0d0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b8b0d0_self {
    unsigned char _pad_0[0x18];
    signed char isAxisSet;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140b8b0d0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b0d0_v8 {
    unsigned char _pad_0[0x10];
    unsigned char vectors[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int vectorCount;                 // 18  src: GUESS (medium)
    unsigned int vectorCapacity;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8b0d0_v8) == 0x20, "Struct_140b8b0d0_v8 layout");
}

namespace {
// Struct_140b8b0d0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b0d0_v9 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8b0d0_v9) == 0xC, "Struct_140b8b0d0_v9 layout");
}

namespace {
// Struct_140b8b0d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b0d0_a1 {
    unsigned char _pad_0[0x8];
    void* scheme;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8b0d0_a1) == 0x10, "Struct_140b8b0d0_a1 layout");
}

namespace {
// Struct_140b8b0d0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b0d0_v3 {
    unsigned char _pad_0[0x18];
    unsigned int vectorCount;                 // 18  src: GUESS (medium)
    unsigned int vectorCapacity;                 // 1C  src: GUESS (medium)
    void* commands;                        // 20  src: GUESS (medium)
    int commandCount;                          // 28  src: GUESS (medium)
    int commandCapacity;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8b0d0_v3) == 0x30, "Struct_140b8b0d0_v3 layout");
}

struct ArrData;

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// Appends {3, a3} to the int array at +0x20, appends *a2 to the 16-byte array at +0x10, sets flag byte a1[a3+0x18]; returns old 16-byte count.
extern "C" unsigned int sub_140b8b0d0(Struct_140b8b0d0_a1* self, __m128* dofInA, int linearAxisId) {
    Struct_140b8b0d0_v3* unk08 = (Struct_140b8b0d0_v3*)self->scheme;
    long long savedLinearAxisId = linearAxisId;
    if (unk08->commandCount == (unk08->commandCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->commands, 4);
    ((int*)unk08->commands)[(long long)unk08->commandCount] = 3;
    (unk08->commandCount)++;

    Struct_140b8b0d0_v3* commandScheme = (Struct_140b8b0d0_v3*)self->scheme;
    if (commandScheme->commandCount == (commandScheme->commandCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&commandScheme->commands, 4);
    ((int*)commandScheme->commands)[(long long)commandScheme->commandCount] = savedLinearAxisId;
    (commandScheme->commandCount)++;

    Struct_140b8b0d0_v8* dataScheme = (Struct_140b8b0d0_v8*)self->scheme;
    Struct_140b8b0d0_v9* unk10 = (Struct_140b8b0d0_v9*)&dataScheme->vectors;
    unsigned int unk18 = dataScheme->vectorCount;
    if (unk18 == (dataScheme->vectorCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk10, 0x10);
    ((__m128*)(*(char**)unk10))[(long long)unk10->count] = *dofInA;
    (unk10->count)++;

    *(char*)&((Struct_140b8b0d0_self*)((char*)self + savedLinearAxisId))->isAxisSet = 1;
    return unk18;
}
