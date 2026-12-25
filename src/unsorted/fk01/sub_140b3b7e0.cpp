// name: hkpCapsuleShape::getCentreImpl  // src: HAVOK_SDK (slot 0x11 of hkpCapsuleShape: void getCentreImpl(void* centreOut); class hkpCapsuleShape by the exe's RTTI, vtbl_1419e7248+0x88)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3b7e0: computes midpoint of a1[4] and a1[3] into *a2
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419ba490;

extern "C" void sub_140b3b7e0(const __m128* a1, __m128* a2) {
    __m128 vertexSum = _mm_add_ps(a1[4], a1[3]);
    *a2 = vertexSum;
    _ReadWriteBarrier();
    __m128 half = hkQuadRealHalf;
    *a2 = _mm_mul_ps(_mm_shuffle_ps(half, half, 0), vertexSum);
}
