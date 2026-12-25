// BSTimerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTimerModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTimerModifier.cpp.
#include "types/BSTimerModifier.h"
#pragma optimize("t", on)

// sub_140bbbd20  name: BSTimerModifier::Activate  // src: COMMONLIB (vtable slot 0x4)
void BSTimerModifier::Activate_140bbbd20() {
    SKD_FN(140bbbd20);
    this->secondsElapsed = 0.0f;
}
