// BSLimbIKModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLimbIKModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLimbIKModifier.cpp.
#include "types/BSLimbIKModifier.h"
#pragma optimize("t", on)

// sub_140bb8860  name: BSLimbIKModifier::Activate  // src: COMMONLIB (vtable slot 0x4)
void BSLimbIKModifier::Activate_140bb8860() {
    SKD_FN(140bb8860);
    this->currentAngle = 0.0f;
}

// sub_140bb8870  name: BSLimbIKModifier::Deactivate  // src: COMMONLIB (vtable slot 0x7)
void BSLimbIKModifier::Deactivate_140bb8870() {
    SKD_FN(140bb8870);
    this->timeStep = 0.0f;
}
