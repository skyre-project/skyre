// name: hkpCharacterMotion::getInertiaLocal  // src: LE_MAP (?getInertiaLocal@hkpCharacterMotion@@ in matching code, , matched by vtable slot 0x5 of hkpCharacterMotion)
// sub_140b69890: the local inertia of a character motion: a diagonal matrix of 1 / inverse inertia (inertiaAndMassInv.x),
// or of a huge value when the inverse inertia is zero (or not a number).
// Virtual (slot 5 of hkpCharacterMotion, vtable 1419ebab0); reached when something asks a character rigid body for its
// inertia (impulses, constraint setup on such bodies).
#include "types/hkpCharacterMotion.h"
#include "global_names.h"  // global names

namespace {
const float kInfiniteInertia = 1.8446726481523507e19f;  // 0x5F7FFFF0
}  // namespace

extern "C" float DAT_141b5be28;  // 1.0

extern "C" void sub_140b69890(const hkpCharacterMotion* self, clib::hkMatrix3f* inertiaOut) {
    float inverseInertia = self->inertiaAndMassInv.x;
    clib::hkVector4f zero = {0.0f, 0.0f, 0.0f, 0.0f};
    inertiaOut->col0 = zero;
    inertiaOut->col1 = zero;
    inertiaOut->col2 = zero;
    float inertia;
    if (inverseInertia == 0.0f || inverseInertia != inverseInertia)
        inertia = kInfiniteInertia;
    else
        inertia = kFloat_1_copy10 / inverseInertia;
    inertiaOut->col0.x = inertia;
    inertiaOut->col1.y = inertia;
    inertiaOut->col2.z = inertia;
}
