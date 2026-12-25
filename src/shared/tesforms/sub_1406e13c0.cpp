// name: ActorState::SetWeaponMagicDrawn  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of ActorState; 2 of 2 other sourced functions in this slot have the name)
// sub_1406e13c0: set the 3-bit field at bits 5..7 of +0xC to 4 (flag set -> 0x60 pattern) or 1 (clear); always returns 1
#include "types/ActorState.h"
#include <stdint.h>

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1406e13c0(ActorState* self, char flag /* src: GUESS (medium) */) {
    uint32_t cur = self->actorState2.weaponState;  // src: GUESS (high)
    uint32_t want = flag ? 4u : 1u;  // src: GUESS (medium)
    if (((cur >> 5) & 7) != want)
        self->actorState2.weaponState = (cur & 0xFFFFFF1Fu) | (flag ? 0x60u : 0u);
    return (unsigned int)(unsigned char)(1);
}
