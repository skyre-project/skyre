// name: hkpHingeLimitsData::isValid  // src: HAVOK_SDK (vtable slot 0xa of hkpHingeLimitsData, declared by hkpConstraintData)
// The limits can be used if both of their frames are real rotations.
#include "types/hkpHingeLimitsData.h"

extern "C" bool* hkRotation_isOrthonormal(const void* rotation, bool* result, float epsilon);  // 140aa4010: hkRotation::isOrthonormal

static __forceinline bool IsOrthonormal(const clib::hkMatrix3f& rotation) {
    bool result;
    return *hkRotation_isOrthonormal(&rotation, &result, 0.001f);
}

extern "C" bool* sub_140b77500(const hkpHingeLimitsData* self, bool* result) {
    const auto& rotations = self->atoms.rotations;
    *result = IsOrthonormal(rotations.rotationA) && IsOrthonormal(rotations.rotationB);
    return result;
}
