// BSInterpValueModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSInterpValueModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSInterpValueModifier.cpp.
#include "types/BSInterpValueModifier.h"
#pragma optimize("t", on)

// sub_140bb8310  name: BSInterpValueModifier::Activate  // src: COMMONLIB (vtable slot 0x4)
void BSInterpValueModifier::Activate_140bb8310() {
    SKD_FN(140bb8310);
    this->timeStep = 0.0f;
}
