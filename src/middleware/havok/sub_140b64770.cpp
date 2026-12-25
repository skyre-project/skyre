// name: hkpLimitedHingeConstraintData::setInWorldSpace  // src: HAVOK_SDK (declared in hkpLimitedHingeConstraintData.h with these parameters)
// Sets the hinge's axis and pivot, given in the world, in the space of both bodies.
#include "havok_simd.h"

using namespace hksimd;

namespace {
struct Frame {
    __m128 axis;
    __m128 firstAcross;
    __m128 secondAcross;
    __m128 pivot;
};
struct HingeData {  // hkpLimitedHingeConstraintData  src: SHAPE
    unsigned char _pad_0[0x30];
    Frame frameA;                       // 30
    Frame frameB;                       // 70
};
static_assert(sizeof(HingeData) == 0xB0, "limited hinge prefix layout");
}

extern "C" void hkVector4_setTransformedInversePos(__m128* result, const clib::hkTransformf* transform, const __m128* point);  // 140aa7200: hkVector4::setTransformedInversePos

namespace {
__forceinline __m128 Normalized3(__m128 v) { return _mm_mul_ps(v, _mm_set1_ps(FastReciprocalSqrt(Dot3(v, v)))); }

__forceinline void SetFrame(Frame& frame, const clib::hkTransformf& body, const Frame& world, const __m128* pivot) {
    frame.axis = RotateInverse(body.rotation, world.axis);
    frame.firstAcross = RotateInverse(body.rotation, world.firstAcross);
    frame.secondAcross = RotateInverse(body.rotation, world.secondAcross);
    hkVector4_setTransformedInversePos(&frame.pivot, &body, pivot);
}
}

extern "C" void sub_140b64770(HingeData* self, const clib::hkTransformf* bodyA, const clib::hkTransformf* bodyB, const __m128* pivot, const __m128* axis) {
    Frame world;
    world.axis = Normalized3(*axis);
    // Of two vectors across the axis the longer one is the safer.
    const __m128 byDiagonal = Cross(world.axis, _mm_set1_ps(1.0f));
    const __m128 byX = Cross(world.axis, _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f));
    world.firstAcross = Normalized3(Dot3(byDiagonal, byDiagonal) < Dot3(byX, byX) ? byX : byDiagonal);
    world.secondAcross = Cross(world.axis, world.firstAcross);
    SetFrame(self->frameA, *bodyA, world, pivot);
    SetFrame(self->frameB, *bodyB, world, pivot);
}
