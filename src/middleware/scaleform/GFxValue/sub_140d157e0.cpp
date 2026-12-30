// name: GASFunctionProto::ToString  // src: GUESS (confidence: medium) (ActionScript toString: returns the text "[type Function]")
// sub_140d157e0: state-byte-guarded relink of obj+8 to a shared ref-counted node; returns the node
#include "types/GASValue.h"
#include <stdint.h>

namespace {
// Struct_140d157e0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d157e0_result {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d157e0_result) == 0x14, "Struct_140d157e0_result layout");
}

namespace {
// Struct_140d157e0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d157e0_v2 {
    unsigned char _pad_0[0x2A8];
    long long functionText;  // 2A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140d157e0_v2) == 0x2B0, "Struct_140d157e0_v2 layout");
}

namespace {
// Struct_140d157e0_a1_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d157e0_a1::unk30; class not known)
struct Struct_140d157e0_a1_unk30 {
    unsigned char _pad_0[0xF0];
    char* unkF0;  // F0
};
static_assert(sizeof(Struct_140d157e0_a1_unk30) == 0xF8, "Struct_140d157e0_a1_unk30 layout");
}

namespace {
// Struct_140d157e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d157e0_a1 {
    unsigned char _pad_0[0x8];
    void* result;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    Struct_140d157e0_a1_unk30* environment;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d157e0_a1) == 0x38, "Struct_140d157e0_a1 layout");
}

extern "C" void GASValue_DropRefs(GASValue* self);

extern "C" int64_t sub_140d157e0(Struct_140d157e0_a1* object /* src: GUESS (low) */) {
    GASValue* unk08 = (GASValue*)object->result;
    Struct_140d157e0_v2* unkF0 = (Struct_140d157e0_v2*)object->environment->unkF0;
    if (unk08->T >= 5)
        GASValue_DropRefs(unk08);
    unk08->T = 5;
    Struct_140d157e0_result* result = (Struct_140d157e0_result*)unkF0->functionText;
    unk08->payload = result;
    ++result->refCount;
    return (int64_t)result;
}
