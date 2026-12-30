// name: `anonymous namespace'::PlayerControlsEGMClear::GetAllowEGMCacheClear  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IAllowEGMCacheClear; the LE vtable of the class has the same number of slots and this function there)
// Checks if the child object at +0x8 has flag bit 0 set at +0xBEA, returning true if the object is null.
#include "types/_A0x2e811767__PlayerControlsEGMClear.h"
#include <stdint.h>

namespace {
// Struct_14076ac10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14076ac10_p {
    unsigned char _pad_0[0xBEA];
    unsigned char flags;  // BEA  src: GUESS (low)
    unsigned char _pad_BEB[0x5];
};
static_assert(sizeof(Struct_14076ac10_p) == 0xBF0, "Struct_14076ac10_p layout");
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14076ac10(_A0x2e811767__PlayerControlsEGMClear* object /* src: GUESS (low) */) {
    Struct_14076ac10_p* p = (Struct_14076ac10_p*)*(uint8_t**)(&static_cast<BSTSingletonExplicit&>(*object));
    if (p)
        return (unsigned int)(bool)(p->flags & 1);
    return (unsigned int)(bool)(true);
}
