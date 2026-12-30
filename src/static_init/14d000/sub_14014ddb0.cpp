// name: ShouldSkipFlaggedUpdate  // src: GUESS (confidence: low) (tests a1 count at 0x68, a2 table index and bit 18 at 0x68, then calls sub_140151480 with 0x40000)
// sub_14014ddb0: returns true unless all gating checks pass and sub_140151480(a1, 0x40000) returns nonzero.
#include "global_names.h"  // global names

namespace {
// Struct_14014ddb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014ddb0_a1 {
    unsigned char _pad_0[0x68];
    int effectCount;                          // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14014ddb0_a1) == 0x6C, "Struct_14014ddb0_a1 layout");
}

namespace {
// Struct_14014ddb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014ddb0_a2 {
    unsigned char _pad_0[0x68];
    unsigned int flags;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x54];
    int index;                          // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_14014ddb0_a2) == 0xC4, "Struct_14014ddb0_a2 layout");
}
extern "C" unsigned char MagicItem_HasEffect(void*, unsigned int);  // 140151480
extern "C" char DAT_142076030[];

extern "C" bool sub_14014ddb0(Struct_14014ddb0_a1* target /* src: GUESS (medium) */, Struct_14014ddb0_a2* effectItem /* src: GUESS (low) */) {
    if (target->effectCount == 0)
        return true;
    long long idx = effectItem->index;
    if (*(int*)(g_EffectItem_GetScript_data + idx * 24) == 0)
        return true;
    if (((effectItem->flags >> 18) & 1) == 0)
        return true;
    return MagicItem_HasEffect(target, 0x40000) == 0;
}
