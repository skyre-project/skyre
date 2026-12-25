// name: hkpTransformShape::castRayImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpTransformShape, declared by hkpShape)
// Casts a ray against the child shape: the ray goes into the child's space, the normal of the hit comes back.
#include "havok_shapes.h"
#include "havok_timer.h"
#include "types/hkpTransformShape.h"

extern "C" void hkVector4_setRotatedDir(void* result, const void* rotation, const void* v);  // 140aa7180: hkVector4::setRotatedDir

extern "C" bool* sub_140b46780(const hkpTransformShape* self, bool* result, const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& output) {
    havok::TimerScope timer("TtrcTransform");
    const clib::hkTransformf& transform = self->transform;

    hkpShapeRayCastInput childInput = input;
    hksimd::Vec(childInput.from) = hksimd::RotateInverse(transform.rotation, _mm_sub_ps(hksimd::Vec(input.from), hksimd::Vec(transform.translation)));
    hksimd::Vec(childInput.to) = hksimd::RotateInverse(transform.rotation, _mm_sub_ps(hksimd::Vec(input.to), hksimd::Vec(transform.translation)));

    ++output.shapeKeyIndex;
    havok::Calls(self->childShape.childShape).castRayImpl(result, childInput, output);
    --output.shapeKeyIndex;
    if (*result) {
        clib::hkVector4f childNormal = output.normal;
        hkVector4_setRotatedDir(&output.normal, &transform, &childNormal);
        output.shapeKeys[output.shapeKeyIndex] = 0;
    }
    return result;
}
