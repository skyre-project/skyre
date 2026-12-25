// havok_motion.h -- small questions about how a body moves.
// Names src: HAVOK_SDK (hkpMotion) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_filters.h"
#include "havok_simd.h"
#include "types/hkpEntity.h"
#include "types/hkpMotion.h"
#include "types/hkpProperty.h"

namespace havok {

enum MotionType { kMotionKeyframed = 4, kMotionFixed = 5 };  // hkpMotion::MotionType

// The motion as its base class: its virtual functions are called through the vtable.
__forceinline hkpMotion& MotionOf(hkpEntity* entity) { return (hkpMotion&)entity->motion; }

// What turning adds to the velocity of a point that is not in the centre of mass.
__forceinline __m128 TurningVelocity(const hkpMaxSizeMotion& motion, __m128 angularVelocity, const clib::hkVector4f& point) {
    return hksimd::Cross(angularVelocity, _mm_sub_ps(hksimd::Vec(point), hksimd::Vec(motion.motionState.sweptTransform.centerOfMass1)));
}
__forceinline __m128 PointVelocity(const hkpMaxSizeMotion& motion, const clib::hkVector4f& point) {
    return _mm_add_ps(TurningVelocity(motion, hksimd::Vec(motion.angularVelocity), point), hksimd::Vec(motion.linearVelocity));
}

// The first property with the key; null if there is none.
__forceinline const hkpProperty* FindProperty(const hkpWorldObject* object, unsigned int key) {
    for (int i = 0; i < object->properties.size; ++i)
        if (object->properties.items[i].key == key) return &object->properties.items[i];
    return nullptr;
}

}  // namespace havok
