// name: hkpCharacterMotion::applyPointImpulse  // src: LE_MAP (by vtable slot, confidence: high: slot 0x14 of hkpMotion; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name; CommonLib: ApplyPointImpulse)
#include "types/hkpCharacterMotion.h"
#include <xmmintrin.h>

extern "C" void sub_140b69ab0(__m128* slots /* src: GUESS (low) */, __m128* a /* src: GUESS (low) */, __m128* b /* src: GUESS (low) */) {
    slots[0xe] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(slots[0xd], slots[0xd], 0xff), *a), slots[0xe]);
    __m128 a_yzx = *a;  // src: GUESS (low)
    __m128 delta = _mm_sub_ps(*b, slots[7]);  // src: GUESS (low)
    __m128 a_zxy = _mm_shuffle_ps(a_yzx, a_yzx, 0xc9);  // src: GUESS (low)
    a_yzx = _mm_shuffle_ps(a_yzx, a_yzx, 0xd2);
    __m128 delta_zxy = _mm_shuffle_ps(delta, delta, 0xd2);  // src: GUESS (low)
    delta = _mm_shuffle_ps(delta, delta, 0xc9);
    a_yzx = _mm_mul_ps(a_yzx, delta);
    a_zxy = _mm_mul_ps(a_zxy, delta_zxy);
    a_yzx = _mm_sub_ps(a_yzx, a_zxy);
    a_yzx = _mm_mul_ps(a_yzx, slots[0xd]);
    a_yzx = _mm_add_ps(a_yzx, slots[0xf]);
    slots[0xf] = a_yzx;
}
