// name: hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData  // src: EXE (constructor, RTTI: sets the vtable of hkpLimitedHingeConstraintData and the reference count)
#include "types/hkpLimitedHingeConstraintData.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

extern "C" void hkpLimitedHingeConstraintData_Atoms_ctor_64db0(void* p);  // 140b64db0
extern "C" char DAT_1419f2d88[];

extern "C" void* sub_140b64410(hkpLimitedHingeConstraintData* self /* src: GUESS (high) */) {
    hkpLimitedHingeConstraintData* p = self;
    *(int*)&p->memSizeAndFlags = 0x1ffff;
    *(void**)&p->userData = 0;
    *(void**)p = hkpLimitedHingeConstraintData_vftable;
    hkpLimitedHingeConstraintData_Atoms_ctor_64db0(&p->atoms);
    __m128 z = _mm_setzero_ps();
    (*(__m128*)&p->atoms.transforms.transformA.rotation.col0.x) = z;
    (*(__m128*)&p->atoms.transforms.transformA.rotation.col1.x) = z;
    (*(__m128*)&p->atoms.transforms.transformA.rotation.col2.x) = z;
    *(int*)&p->atoms.transforms.transformA.rotation.col0.x = 0x3f800000;
    *(int*)&p->atoms.transforms.transformA.rotation.col1.y = 0x3f800000;
    *(int*)&p->atoms.transforms.transformA.rotation.col2.z = 0x3f800000;
    (*(__m128*)&p->atoms.transforms.transformA.translation.x) = z;
    (*(__m128*)&p->atoms.transforms.transformB.rotation.col0.x) = z;
    (*(__m128*)&p->atoms.transforms.transformB.rotation.col1.x) = z;
    (*(__m128*)&p->atoms.transforms.transformB.rotation.col2.x) = z;
    *(int*)&p->atoms.transforms.transformB.rotation.col0.x = 0x3f800000;
    *(int*)&p->atoms.transforms.transformB.rotation.col1.y = 0x3f800000;
    *(int*)&p->atoms.transforms.transformB.rotation.col2.z = 0x3f800000;
    (*(__m128*)&p->atoms.transforms.transformB.translation.x) = z;
    p->atoms.angMotor.correspondingAngLimitSolverResultOffset = 0x10;
    p->atoms._2dAng.freeRotationAxis = 0;
    p->atoms.angLimit.limitAxis = 0;
    *(unsigned int*)&p->atoms.angLimit.minAngle = 0xc0490fdb;
    *(unsigned int*)&p->atoms.angLimit.maxAngle = 0x40490fdb;
    *(unsigned int*)&p->atoms.angLimit.angularLimitsTauFactor = 0x3f800000;
    *(unsigned short*)&p->atoms.angFriction.firstFrictionAxis = 0x100;
    *(int*)&p->atoms.angFriction.maxFrictionTorque = 0;
    *(unsigned int*)&p->atoms.angMotor.initializedOffset = 0x440040;
    *(unsigned short*)&p->atoms.angMotor.isEnabled = 0;
    *(int*)&p->atoms.angMotor.targetAngle = 0;
    p->atoms.angMotor.motor = 0;
    return self;
}
