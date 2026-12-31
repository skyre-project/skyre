// name: hkpWheelConstraintData::hkpWheelConstraintData  // src: GUESS (confidence: high) (writes the class vtable, sets identity-like float blocks, returns this; source comment marks it as t)
// A wheel at the origin of both bodies: it is free to turn, and its spring lets it move by half a unit.
#include <intrin.h>
#include "types/hkpWheelConstraintData.h"

#pragma float_control(precise, on)  // Havok was compiled with the default float setting

extern "C" char vtbl_1419f3630[];

namespace {

enum AtomType : uint16_t {  // hkpConstraintAtom::AtomType  src: HAVOK_SDK
    kSetLocalTransforms = 2,
    kSetLocalRotations = 4,
    kLin = 7,
    kLinSoft = 8,
    kLinLimit = 9,
    k2dAng = 12,
};

__forceinline void SetZero(clib::hkVector4f& vector) { _mm_store_ps(&vector.x, _mm_setzero_ps()); }

__forceinline void SetIdentity(clib::hkMatrix3f& matrix) {
    SetZero(matrix.col0);
    SetZero(matrix.col1);
    SetZero(matrix.col2);
    matrix.col0.x = 1.0f;
    matrix.col1.y = 1.0f;
    matrix.col2.z = 1.0f;
}

__forceinline void SetIdentity(clib::hkTransformf& transform) {
    SetIdentity(transform.rotation);
    SetZero(transform.translation);
}

}  // namespace

extern "C" hkpWheelConstraintData* sub_140b75170(hkpWheelConstraintData* self) {
    self->memSizeAndFlags = 0xFFFF;
    self->referenceCount = 1;
    *(void**)self = vtbl_1419f3630;
    self->userData = 0;
    hkpWheelConstraintData__Atoms& atoms = self->atoms;
    atoms.suspensionBase.type = kSetLocalTransforms;
    atoms.lin0Limit.type = kLinLimit;
    atoms.lin0Soft.type = kLinSoft;
    atoms.lin1.type = kLin;
    atoms.lin2.type = kLin;
    atoms.steeringBase.type = kSetLocalRotations;
    atoms._2dAng.type = k2dAng;

    atoms.lin0Limit.axisIndex = 0;
    atoms.lin0Soft.axisIndex = 0;
    atoms.lin1.axisIndex = 1;
    atoms.lin2.axisIndex = 2;
    atoms.lin0Limit.min = -0.5f;
    atoms.lin0Limit.max = 0.5f;
    atoms.lin0Soft.tau = 0.0f;
    atoms.lin0Soft.damping = 0.0f;
    SetIdentity(atoms.steeringBase.rotationA);
    SetIdentity(atoms.steeringBase.rotationB);
    SetIdentity(atoms.suspensionBase.transformA);
    SetIdentity(atoms.suspensionBase.transformB);
    atoms._2dAng.freeRotationAxis = 0;
    return self;
}
