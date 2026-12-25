// name: hkpRagdollConstraintData::setInBodySpace  // src: HAVOK_SDK (hkpRagdollConstraintData.h: setInBodySpace(pivotA, pivotB, planeAxisA, planeAxisB, twistAxisA, twistAxisB), name only; the arguments match)
// sub_140b652d0: sets up a ragdoll constraint in the bodies' own spaces: each body's frame gets the normalised twist
// axis, the normalised plane axis and their cross product as its columns, and the pivot as its translation; body B's
// frame is copied once more for the cone (twist) limit.
#include <xmmintrin.h>
#include "havok_simd.h"

namespace {
struct Struct_140b652d0_frame {  // hkTransform: the columns twist, plane, twist x plane, then the pivot
    __m128 twistAxis;                   // 00
    __m128 planeAxis;                   // 10
    __m128 cross;                       // 20
    __m128 pivot;                       // 30
};

struct Struct_140b652d0_data {  // hkpRagdollConstraintData
    unsigned char _pad_0[0x30];
    Struct_140b652d0_frame frameA;      // 30 the transforms atom: in body A
    Struct_140b652d0_frame frameB;      // 70 in body B
    unsigned char _pad_B0[0x20];
    __m128 frameBRotation[3];  // D0 body B's axes again
};
static_assert(sizeof(Struct_140b652d0_data) == 0x100, "Struct_140b652d0_data layout");

// v / |v| with the fast reciprocal square root; 0 for 0.
__forceinline __m128 Normalized(__m128 v) {
    return _mm_mul_ps(_mm_set1_ps(hksimd::FastReciprocalSqrt(hksimd::Dot3(v, v))), v);
}
}  // namespace

extern "C" void sub_140b652d0(Struct_140b652d0_data* self /* src: GUESS (high) */, const __m128* pivotA /* src: HAVOK_SDK */,
                              const __m128* pivotB /* src: HAVOK_SDK */, const __m128* planeAxisA /* src: HAVOK_SDK */,
                              const __m128* planeAxisB /* src: HAVOK_SDK */, const __m128* twistAxisA /* src: HAVOK_SDK */,
                              const __m128* twistAxisB /* src: HAVOK_SDK */) {
    using namespace hksimd;
    self->frameA.twistAxis = Normalized(*twistAxisA);
    const __m128 planeA = Normalized(*planeAxisA);
    self->frameA.planeAxis = planeA;
    self->frameA.cross = Cross(self->frameA.twistAxis, planeA);
    self->frameA.pivot = *pivotA;

    self->frameB.twistAxis = Normalized(*twistAxisB);
    const __m128 planeB = Normalized(*planeAxisB);
    self->frameB.planeAxis = planeB;
    const __m128 twistB = self->frameB.twistAxis;
    self->frameB.cross = _mm_sub_ps(_mm_mul_ps(Zxy(planeB), Yzx(twistB)), _mm_mul_ps(Yzx(planeB), Zxy(twistB)));
    self->frameB.pivot = *pivotB;

    self->frameBRotation[0] = self->frameB.twistAxis;
    self->frameBRotation[1] = self->frameB.planeAxis;
    self->frameBRotation[2] = self->frameB.cross;
}
