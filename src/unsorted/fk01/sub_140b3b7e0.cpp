// name: hkpCapsuleShape::getCentreImpl  // src: HAVOK_SDK (slot 0x11 of hkpCapsuleShape: void getCentreImpl(void* centreOut); class hkpCapsuleShape by the exe's RTTI, vtbl_1419e7248+0x88)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3b7e0: computes midpoint of corners[4] and corners[3] into *centerOut
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419ba490;

extern "C" void sub_140b3b7e0(const __m128* corners /* src: GUESS (medium) */, __m128* centerOut /* src: GUESS (medium) */) {
    __m128 vertexSum = _mm_add_ps(corners[4], corners[3]);
    *centerOut = vertexSum;
    _ReadWriteBarrier();
    __m128 half = hkQuadRealHalf;
    *centerOut = _mm_mul_ps(_mm_shuffle_ps(half, half, 0), vertexSum);
}
