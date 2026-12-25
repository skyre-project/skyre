// name: hkpHingeConstraintData::isValid  // src: HAVOK_SDK (vtable slot 0xa of hkpHingeConstraintData, declared by hkpConstraintData)
// A hinge can be used if its settings were made and both of its frames are real rotations.
#include "types/hkpHingeConstraintData.h"

extern "C" bool* hkRotation_isOrthonormal(const void* rotation, bool* result, float epsilon);  // 140aa4010: hkRotation::isOrthonormal

static __forceinline bool IsOrthonormal(const clib::hkTransformf& transform) {
    bool result;
    return *hkRotation_isOrthonormal(&transform.rotation, &result, 0.001f);
}

extern "C" bool* sub_140b63490(const hkpHingeConstraintData* self, bool* result) {
    const auto& atoms = self->atoms;
    const bool isSetUp = atoms.ballSocket.solvingMethod || atoms.setupStabilization.enabled;
    *result = isSetUp && IsOrthonormal(atoms.transforms.transformA) && IsOrthonormal(atoms.transforms.transformB);
    return result;
}
