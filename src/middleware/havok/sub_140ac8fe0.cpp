// name: hkbRagdollDriver::setPhysicsToAnimationScale  // src: FO4_PDB (order: between 140ac8f70 and 140ac9010; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 38, here 37)
// sub_140ac8fe0: stores float and its reciprocal into globals if non-zero.
#include "global_names.h"  // global names

extern "C" float DAT_1420be160;
extern "C" float DAT_14325bb84;

extern "C" void sub_140ac8fe0(float scale /* src: GUESS (high) */) {
    if (scale != 0.0f) {
        float inv = 1.0f / scale;
        hkbRagdollDriver_m_fPhysicsToAnimationScaleS = scale;
        hkbRagdollDriver_m_fAnimationToPhysicsScaleS = inv;
    }
}
