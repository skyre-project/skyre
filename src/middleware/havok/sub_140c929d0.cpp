// name: hkpBoxBoxCollisionDetection::tryToAddPointOnEdge  // src: GUESS (confidence: medium) (makes an edge pair and its neighbour from the vertex masks and tries to add both (declared in hkpBoxBoxCollisionDetection.h))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c929d0: builds a packed 2x2 mask pair from two __m128 inputs and calls sub_140c92b20 with toggled masks.
#include <windows.h>
#include <intrin.h>

extern "C" void hkpBoxBoxCollisionDetection_addAdditionalEdgeHelper(void*, void*, unsigned char*, float);  // 140c92b20

struct Opaque_140c929d0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c929d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c929d0(Opaque_140c929d0_a1* self, Opaque_140c929d0_a2* manifold, int axisA /* src: GUESS (low) */, int axisB /* src: GUESS (low) */, int sideA /* src: GUESS (low) */, int sideB /* src: GUESS (low) */, __m128* vecA /* src: GUESS (low) */, __m128* vecB /* src: GUESS (low) */, float closestPointDist) {
    struct Pk {
        unsigned char v17;
        unsigned char v18;
        short v19;
    };
    Pk pk;
    unsigned char flagsB = 0;
    pk.v19 = 0;
    __m128 vecCopy = *vecA;
    __m128 normalCopy = *vecB;
    vecCopy.m128_i32[axisA] = 0x3F800000;
    __m128 negativeMask = _mm_cmplt_ps(vecCopy, _mm_setzero_ps());
    normalCopy.m128_i32[axisB] = 0x3F800000;
    pk.v17 = (unsigned char)(axisA | (0x10 * (_mm_movemask_ps(negativeMask) | 0xF8)));
    pk.v18 = (unsigned char)(axisB + 0x10 * ((~(unsigned char)_mm_movemask_ps(_mm_cmplt_ps(normalCopy, _mm_setzero_ps()))) & 7));
    hkpBoxBoxCollisionDetection_addAdditionalEdgeHelper(self, manifold, &pk.v17, closestPointDist);
    unsigned char flagsA = 0;
    if (sideA)
        flagsA = (unsigned char)((sideA != 1) + 1);
    int flagBit = 1 << (flagsA + 4);
    if (sideB)
        flagsB = (unsigned char)((sideB != 1) + 1);
    pk.v17 ^= (unsigned char)flagBit;
    hkpBoxBoxCollisionDetection_addAdditionalEdgeHelper(self, manifold, &pk.v17, closestPointDist);
    pk.v18 ^= (unsigned char)(1 << (flagsB + 4));
    hkpBoxBoxCollisionDetection_addAdditionalEdgeHelper(self, manifold, &pk.v17, closestPointDist);
    pk.v17 ^= (unsigned char)flagBit;
    hkpBoxBoxCollisionDetection_addAdditionalEdgeHelper(self, manifold, &pk.v17, closestPointDist);
}
