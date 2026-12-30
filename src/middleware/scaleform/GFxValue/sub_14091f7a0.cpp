// name: EnchantConstructSelections_Clear  // src: GUESS (confidence: medium) (drops the chosen item and soul gem and clears the chosen effects (sub_14091f830))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14091f7a0: release two refcounted slots at a1[0] and a1[1], then tail-call sub_14091f830(a1)
#include "types/Struct_14091f7a0.h"
#include <intrin.h>

namespace {
// Struct_14091f7a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091f7a0_v4 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14091f7a0_v4) == 0x10, "Struct_14091f7a0_v4 layout");
}

namespace {
// Struct_14091f7a0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14091f7a0_v2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char isActive;  // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14091f7a0_v2) == 0x18, "Struct_14091f7a0_v2 layout");
}

namespace {
// Struct_14091f7a0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14091f7a0_v3 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char isActive;  // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14091f7a0_v3) == 0x18, "Struct_14091f7a0_v3 layout");
}
extern "C" __int64 ClearList(Struct_14091f7a0* self);  // 14091f830

extern "C" __int64 sub_14091f7a0(Struct_14091f7a0* object /* src: GUESS (low) */) {
    Struct_14091f7a0_v2* unk00 = (Struct_14091f7a0_v2*)object->unk00;
    if (unk00) {
        unk00->isActive = 0;
        unk00 = (Struct_14091f7a0_v2*)object->unk00;
    }
    if (unk00) {
        object->unk00 = 0;
        if (_InterlockedExchangeAdd((volatile long*)&unk00->refCount, -1) == 1)
            (*(void (**)(void*, int))(unk00->vtbl))(unk00, 1);
    }
    Struct_14091f7a0_v3* unk08 = (Struct_14091f7a0_v3*)object->unk08;
    if (unk08)
        unk08->isActive = 0;
    Struct_14091f7a0_v4* selection = (Struct_14091f7a0_v4*)object->unk08;
    if (selection) {
        object->unk08 = 0;
        if (_InterlockedExchangeAdd((volatile long*)&selection->refCount, -1) == 1)
            (*(void (**)(void*, int))(selection->vtbl))(selection, 1);
    }
    return ClearList(object);
}
