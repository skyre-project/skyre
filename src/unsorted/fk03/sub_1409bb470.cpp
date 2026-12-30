// name: SkyrimScript::`anonymous namespace'::FindActiveEffectFunctor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1409bb470: conditionally stores a2 at a1+0x10 if a2+0x84 matches word at a1+0x8, returns whether a1+0x10 is null.
#include "types/ActiveEffect.h"
#include <stdint.h>

namespace {
// Struct_1409bb470_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409bb470_a1 {
    unsigned char _pad_0[0x8];
    unsigned short uniqueID;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    void* effect;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bb470_a1) == 0x18, "Struct_1409bb470_a1 layout");
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1409bb470(Struct_1409bb470_a1* holder /* src: GUESS (low) */, ActiveEffect* effect /* src: GUESS (low) */) {
    if (effect && effect->usUniqueID == holder->uniqueID) {
        holder->effect = effect;
    }
    return (unsigned int)(bool)(holder->effect == nullptr);
}
