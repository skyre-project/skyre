// name: hkpRotationalConstraintData::isValid  // src: HAVOK_SDK (vtable slot 0xa of hkpRotationalConstraintData, declared by hkpConstraintData)
// The constraint can be used if both of its frames are real rotations.
#include "types/hkpRotationalConstraintData.h"

extern "C" bool* hkRotation_isOrthonormal(const void* rotation, bool* result, float epsilon);  // 140aa4010: hkRotation::isOrthonormal

static __forceinline bool IsOrthonormal(const clib::hkMatrix3f& rotation) {
    bool result;
    return *hkRotation_isOrthonormal(&rotation, &result, 0.001f);
}

extern "C" bool* sub_140b75f20(const hkpRotationalConstraintData* self, bool* result) {
    const auto& rotations = self->atoms.rotations;
    *result = IsOrthonormal(rotations.rotationA) && IsOrthonormal(rotations.rotationB);
    return result;
}
