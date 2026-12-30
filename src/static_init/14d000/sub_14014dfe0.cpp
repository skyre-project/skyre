// name: CanInteractWith  // src: GUESS (confidence: low) (predicate gating on a2+0x68, a1 flag 0x40000, and a table lookup; owner class unclear)
// sub_14014dfe0: returns true unless a2 has flag 0x80 at +0x68, a1's table entry is live, a1 has bit 0x40000 set, and sub_140151480(a2, 0x40000) is nonzero.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14014dfe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014dfe0_a1 {
    unsigned char _pad_0[0x68];
    unsigned int flags;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x54];
    int index;                          // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_14014dfe0_a1) == 0xC4, "Struct_14014dfe0_a1 layout");
}

namespace {
// Struct_14014dfe0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014dfe0_a2 {
    unsigned char _pad_0[0x68];
    int effectCount;                          // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14014dfe0_a2) == 0x6C, "Struct_14014dfe0_a2 layout");
}

extern "C" unsigned char MagicItem_HasEffect(void* a, unsigned int flags);  // 140151480
extern "C" char DAT_142076030[];

extern "C" bool sub_14014dfe0(Struct_14014dfe0_a1* object /* src: GUESS (low) */, Struct_14014dfe0_a2* target /* src: GUESS (medium) */) {
    if (target->effectCount == 0)
        return true;
    long long idx = object->index;
    if (*(int*)(g_EffectItem_GetScript_data + idx * 24) == 0)
        return true;
    if ((object->flags & 0x40000) == 0)
        return true;
    return MagicItem_HasEffect(target, 0x40000) == 0;
}
