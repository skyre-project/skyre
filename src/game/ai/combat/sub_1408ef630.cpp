// name: CombatController::ResetAttackHolder  // src: GUESS (confidence: low) (conditionally releases the object at +0x30, zeroes its +0x10 field, then calls finalize helpers)
// sub_1408ef630: conditional reset of holder at +0x30 (+0x10 field) then finalize helpers.
#include "bst_array_member.h"

namespace {
struct Holder {
    char unknown00[0x30];         // 00
    bst_member::Array<> entries;  // 30
};
}

extern "C" void sub_1408ef630(Holder* self) noexcept { self->entries.~Array(); }
