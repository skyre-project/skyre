// name: hkpCharacterMotion::applyAngularImpulse  // src: LE_MAP (?applyAngularImpulse@hkpCharacterMotion@@UAEXABVhkVector4@@@Z, matched by vtable slot 0x15 of hkpCharacterMotion)
// sub_140b69b20: SIMD vector multiply-add into offset +0xF0
#include <intrin.h>

extern "C" void sub_140b69b20(__m128* motionState /* src: GUESS (medium) */, const __m128* impulseVec /* src: GUESS (medium) */) {
    motionState[15] = _mm_add_ps(_mm_mul_ps(motionState[13], *impulseVec), motionState[15]);
}
