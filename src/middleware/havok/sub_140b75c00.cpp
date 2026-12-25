// name: hkpWheelConstraintData::isValid  // src: HAVOK_SDK (vtable slot 0xa of hkpWheelConstraintData, declared by hkpConstraintData)
// A wheel can be used if its frames are real rotations and the suspension's limits are in order.
#include "types/hkpWheelConstraintData.h"

extern "C" bool* hkRotation_isOrthonormal(const void* rotation, bool* result, float epsilon);  // 140aa4010: hkRotation::isOrthonormal

static __forceinline bool IsOrthonormal(const clib::hkTransformf& transform) {
    bool result;
    return *hkRotation_isOrthonormal(&transform.rotation, &result, 0.001f);
}

extern "C" bool* sub_140b75c00(const hkpWheelConstraintData* self, bool* result) {
    const auto& atoms = self->atoms;
    const clib::hkTransformf steeringA = {atoms.steeringBase.rotationA, {0.0f, 0.0f, 0.0f, 0.0f}};
    const clib::hkTransformf steeringB = {atoms.steeringBase.rotationB, {0.0f, 0.0f, 0.0f, 0.0f}};
    *result = IsOrthonormal(atoms.suspensionBase.transformA) && IsOrthonormal(atoms.suspensionBase.transformB) && IsOrthonormal(steeringA) &&
              IsOrthonormal(steeringB) && atoms.lin0Limit.max >= atoms.lin0Limit.min;
    return result;
}
