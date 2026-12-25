// name: hkpPoweredChainData::addConstraintInfoInBodySpace  // src: HAVOK_SDK (between matched neighbours of the same object 0.837, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPoweredChainData::addConstraintInfoInBodySpace(hkVector4 const &,hkVector4 const &,hkQuaternion const &,hkpConstraintMotor *,hkpConstraintMotor *,hkpConstraintMotor *))
// Adds a joint to the chain: where it is in both bodies, the rotation its motors aim at, and the motors.
#include "havok_object.h"
#include "havok_simd.h"
#include "types/hkpPoweredChainData.h"
#include "types/hkpPoweredChainData__ConstraintInfo.h"

extern "C" void sub_140c35700(hkpPoweredChainData* self, const clib::hkVector4f* pivotInA, const clib::hkVector4f* pivotInB,
                              const clib::hkQuaternionf* aTc, hkpConstraintMotor* xMotor, hkpConstraintMotor* yMotor, hkpConstraintMotor* zMotor) {
    using hksimd::Vec;
    havok::ReserveOneMore<sizeof(hkpPoweredChainData__ConstraintInfo)>(self->infos);
    hkpPoweredChainData__ConstraintInfo& info = self->infos.items[self->infos.size++];
    Vec(info.pivotInA) = Vec(*pivotInA);
    Vec(info.pivotInB) = Vec(*pivotInB);
    Vec(info.aTc) = Vec(*aTc);
    info.motors[0] = xMotor;
    hkReferencedObject_AddReference(xMotor);
    info.motors[1] = yMotor;
    hkReferencedObject_AddReference(yMotor);
    info.motors[2] = zMotor;
    hkReferencedObject_AddReference(zMotor);
    info.switchBodies = false;
    Vec(info.bTc) = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
}
