// name: hkpTransformShape::castRayWithCollectorImpl  // src: HAVOK_SDK (vtable slot 0x9 of hkpTransformShape, declared by hkpShape: void castRayWithCollectorImpl(hkpShapeRayCastInput* input, hkpCdBody* cdBody, hkpRayHitCollector* collector))
// Casts a ray against the child shape and leaves the hits to a collector. The child gets a body of its own on the stack, with
// this shape's transform added to the one of the body.
#include "havok_shapes.h"
#include "havok_timer.h"
#include "types/hkpTransformShape.h"

extern "C" void hkTransform_setMul(void* result, const void* a, const void* b);  // 140aa43a0: hkTransform::setMul

extern "C" void sub_140b46950(const hkpTransformShape* self, const hkpShapeRayCastInput& input, const hkpCdBody& body, hkpRayHitCollector& collector) {
    havok::TimerScope timer("TtrcTransform");
    const clib::hkTransformf& transform = self->transform;

    hkpShapeRayCastInput childInput = input;
    hksimd::Vec(childInput.from) = hksimd::RotateInverse(transform.rotation, _mm_sub_ps(hksimd::Vec(input.from), hksimd::Vec(transform.translation)));
    hksimd::Vec(childInput.to) = hksimd::RotateInverse(transform.rotation, _mm_sub_ps(hksimd::Vec(input.to), hksimd::Vec(transform.translation)));

    clib::hkTransformf childToWorld;
    hkTransform_setMul(&childToWorld, body.motion, &transform);
    hkpCdBody childBody;
    childBody.parent = const_cast<hkpCdBody*>(&body);
    childBody.motion = &childToWorld;
    childBody.shape = self->childShape.childShape;
    childBody.shapeKey = 0;
    havok::Calls(childBody.shape).castRayWithCollectorImpl(childInput, childBody, collector);
}
