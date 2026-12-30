// name: hkpConstraintConstructionKit::addConstraintModifierCallback  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 24 with the modifier and a user number)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names

namespace {
// Struct_140b8c630_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c630_a1 {
    unsigned char _pad_0[0x8];
    void* scheme;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8c630_a1) == 0x10, "Struct_140b8c630_a1 layout");
}

namespace {
// Struct_140b8c630_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c630_v3 {
    unsigned char _pad_0[0x20];
    void* commands;                        // 20  src: GUESS (medium)
    int commandCount;                          // 28  src: GUESS (medium)
    unsigned int commandCapacity;                 // 2C  src: GUESS (medium)
    void* modifiers;                        // 30  src: GUESS (medium)
    int modifierCount;                          // 38  src: GUESS (medium)
    unsigned int modifierCapacity;                 // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8c630_v3) == 0x40, "Struct_140b8c630_v3 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// Appends 0x18, modPtr and a3 to the growable arrays held at a1+8; returns int-array data pointer.
extern "C" __int64 sub_140b8c630(Struct_140b8c630_a1* self, __int64 modPtr /* src: GUESS (medium) */, int userData) {
    Struct_140b8c630_v3* unk08 = (Struct_140b8c630_v3*)self->scheme;
    if ((unsigned int)unk08->commandCount == (unk08->commandCapacity & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->commands, 4);
    ((int*)unk08->commands)[(__int64)(unk08->commandCount)] = 0x18;
    (unk08->commandCount)++;

    Struct_140b8c630_v3* modifierScheme = (Struct_140b8c630_v3*)self->scheme;
    if ((unsigned int)modifierScheme->modifierCount == (modifierScheme->modifierCapacity & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&modifierScheme->modifiers, 8);
    ((__int64*)modifierScheme->modifiers)[(__int64)(modifierScheme->modifierCount)] = modPtr;
    (modifierScheme->modifierCount)++;

    Struct_140b8c630_v3* commandScheme = (Struct_140b8c630_v3*)self->scheme;
    if ((unsigned int)commandScheme->commandCount == (commandScheme->commandCapacity & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&commandScheme->commands, 4);
    char* result = (char*)commandScheme->commands;
    ((int*)result)[(__int64)(commandScheme->commandCount)] = userData;
    (commandScheme->commandCount)++;
    return (__int64)result;
}
