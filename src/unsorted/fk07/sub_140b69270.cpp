// name: hkpSphereMotion::applyAngularImpulse  // src: LE_MAP (?applyAngularImpulse@hkpSphereMotion@@UAEXABVhkVector4@@@Z, matched by vtable slot 0x15 of hkpSphereMotion)
// sub_140b69270: multiplies motionState[13] by *impulseVec and accumulates into motionState[15]
#include <intrin.h>

extern "C" void sub_140b69270(__m128* motionState /* src: GUESS (medium) */, const __m128* impulseVec /* src: GUESS (medium) */) {
    motionState[15] = _mm_add_ps(_mm_mul_ps(motionState[13], *impulseVec), motionState[15]);
}
