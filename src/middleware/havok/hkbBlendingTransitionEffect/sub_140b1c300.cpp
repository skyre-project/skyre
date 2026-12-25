// name: hkbBlendingTransitionEffect::hasToGeneratorBeenActivatedInThisFrame  // src: LE_MAP (?hasToGeneratorBeenActivatedInThisFrame@hkbBlendingTransitionEffect@@MBE_NXZ, matched by vtable slot 0x22 of hkbBlendingTransitionEffect)
// Checks whether the float at offset 0x84 of the object is equal to 0.0f.
#include "types/hkbBlendingTransitionEffect.h"
extern "C" bool sub_140b1c300(hkbBlendingTransitionEffect* a1) {
    if (0.0f == a1->timeInTransition)
        return true;
    return false;
}
