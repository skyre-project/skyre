// name: hkpEaseConstraintsAction::restoreConstraints  // src: GUESS (confidence: high) (sets the duration, zeroes the elapsed time and restores the limits at once for duration zero)
// sub_140c40e50: sets float at +0x40, zeroes +0x44, and calls sub_140c41140 if the float is 0.0f.
#include "types/hkpSafeEaseConstraintsAction.h"

namespace {
// Struct_140c40e50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c40e50_a1 {
    unsigned char _pad_0[0x40];
    float unk40;                        // 40
    int unk44;                          // 44
};
static_assert(sizeof(Struct_140c40e50_a1) == 0x48, "Struct_140c40e50_a1 layout");
}
extern "C" void hkpEaseConstraintsAction_restoreLimits(void* pairs, void* indexBuf);  // 140c41140

extern "C" void sub_140c40e50(hkpSafeEaseConstraintsAction* actionObj /* src: GUESS (low) */, float easeValue /* src: GUESS (low) */) {
    (actionObj->duration) = easeValue;
    (actionObj->timePassed) = 0.0f;
    if (easeValue == 0.0f) {
        hkpEaseConstraintsAction_restoreLimits(&actionObj->originalConstraints, &actionObj->originalLimits);
    }
}
