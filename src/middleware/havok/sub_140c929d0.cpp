// name: hkpBoxBoxCollisionDetection::tryToAddPointOnEdge  // src: GUESS (confidence: medium) (makes an edge pair and its neighbour from the vertex masks and tries to add both (declared in hkpBoxBoxCollisionDetection.h))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c929d0: builds a packed 2x2 mask pair from two __m128 inputs and calls sub_140c92b20 with toggled masks.
#include <windows.h>
#include <intrin.h>

extern "C" void hkpBoxBoxCollisionDetection_addAdditionalEdgeHelper(void*, void*, unsigned char*, float);  // 140c92b20

struct Opaque_140c929d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c929d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c929d0(Opaque_140c929d0_a1* self, Opaque_140c929d0_a2* manifold, int a3, int a4, int a5, int a6, __m128* a7, __m128* a8, float closestPointDist) {
    struct Pk {
        unsigned char v17;
        unsigned char v18;
        short v19;
    };
    Pk pk;
    unsigned char flagsB = 0;
    pk.v19 = 0;
    __m128 v15 = *a7;
    __m128 normalCopy = *a8;
    v15.m128_i32[a3] = 0x3F800000;
    __m128 negativeMask = _mm_cmplt_ps(v15, _mm_setzero_ps());
    normalCopy.m128_i32[a4] = 0x3F800000;
    pk.v17 = (unsigned char)(a3 | (0x10 * (_mm_movemask_ps(negativeMask) | 0xF8)));
    pk.v18 = (unsigned char)(a4 + 0x10 * ((~(unsigned char)_mm_movemask_ps(_mm_cmplt_ps(normalCopy, _mm_setzero_ps()))) & 7));
    hkpBoxBoxCollisionDetection_addAdditionalEdgeHelper(self, manifold, &pk.v17, closestPointDist);
    unsigned char flagsA = 0;
    if (a5)
        flagsA = (unsigned char)((a5 != 1) + 1);
    int flagBit = 1 << (flagsA + 4);
    if (a6)
        flagsB = (unsigned char)((a6 != 1) + 1);
    pk.v17 ^= (unsigned char)flagBit;
    hkpBoxBoxCollisionDetection_addAdditionalEdgeHelper(self, manifold, &pk.v17, closestPointDist);
    pk.v18 ^= (unsigned char)(1 << (flagsB + 4));
    hkpBoxBoxCollisionDetection_addAdditionalEdgeHelper(self, manifold, &pk.v17, closestPointDist);
    pk.v17 ^= (unsigned char)flagBit;
    hkpBoxBoxCollisionDetection_addAdditionalEdgeHelper(self, manifold, &pk.v17, closestPointDist);
}
