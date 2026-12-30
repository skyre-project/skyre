// name: `anonymous namespace'::MagicCastOnTarget::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14084d910: compares qword at a2+0x40 with a1+0x8, stores match flag at a1+0x10
#include "types/ActiveEffect.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14084d910_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084d910_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long spell;           // 08  src: GUESS (medium)
    bool isFound;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14084d910_a1) == 0x18, "Struct_14084d910_a1 layout");
}

extern "C" int sub_14084d910(Struct_14084d910_a1* visitor /* src: GUESS (medium) */, ActiveEffect* activeEffect) {
    uint64_t effectSpell = (uint64_t)activeEffect->spell;
    visitor->isFound = (effectSpell == visitor->spell);
    _ReadWriteBarrier();
    return effectSpell != visitor->spell;
}
