// name: hkpRagdollLimitsData::hkpRagdollLimitsData_140b775b0  // src: EXE (constructor, RTTI: sets the vtable of hkpRagdollLimitsData and the reference count)
// hkpRagdollLimitsData-style constraint-data ctor (vtable DAT_1419f3a38 + default limits); calls sub_140b77b20(this, true); returns this.
// sub_140b775b0: hkpRagdollLimitsData-style ctor; sets vtable + defaults, calls sub_140b77b20(this,true), returns this
#include "types/hkpRagdollLimitsData.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_1419f3a38[];
extern "C" void hkpRagdollLimitsData_setConeLimitStabilization(void* self, bool flag);  // 140b77b20

extern "C" void* sub_140b775b0(hkpRagdollLimitsData* self /* src: GUESS (high) */, bool a2) {
    hkpRagdollLimitsData* p = self;
    *(uint32_t*)&p->memSizeAndFlags = 0x1FFFF;
    *(void**)p = hkpRagdollLimitsData_vftable;
    p->userData = 0;
    p->atoms.rotations.type = 4;
    *(uint32_t*)&p->atoms.twistLimit.type = 0x1000F;
    *(uint32_t*)&p->atoms.coneLimit.type = 0x10010;
    *(uint16_t*)&p->atoms.coneLimit.angleMeasurementMode = 0;
    p->atoms.planesLimit.type = 0x10;
    p->atoms.planesLimit.isEnabled = 1;
    p->atoms.planesLimit.memOffsetToAngleOffset = 0;
    (*(__m128*)&p->atoms.rotations.rotationA.col0.x) = _mm_setzero_ps();
    (*(__m128*)&p->atoms.rotations.rotationA.col1.x) = _mm_setzero_ps();
    (*(__m128*)&p->atoms.rotations.rotationA.col2.x) = _mm_setzero_ps();
    *(uint32_t*)&p->atoms.rotations.rotationA.col0.x = 0x3F800000;
    *(uint32_t*)&p->atoms.rotations.rotationA.col1.y = 0x3F800000;
    *(uint32_t*)&p->atoms.rotations.rotationA.col2.z = 0x3F800000;
    (*(__m128*)&p->atoms.rotations.rotationB.col0.x) = _mm_setzero_ps();
    (*(__m128*)&p->atoms.rotations.rotationB.col1.x) = _mm_setzero_ps();
    (*(__m128*)&p->atoms.rotations.rotationB.col2.x) = _mm_setzero_ps();
    *(uint32_t*)&p->atoms.rotations.rotationB.col0.x = 0x3F800000;
    *(uint32_t*)&p->atoms.rotations.rotationB.col1.y = 0x3F800000;
    *(uint32_t*)&p->atoms.rotations.rotationB.col2.z = 0x3F800000;
    p->atoms.twistLimit.refAxis = 1;
    *(uint32_t*)&p->atoms.twistLimit.minAngle = 0xBF060AA6;
    *(uint32_t*)&p->atoms.twistLimit.maxAngle = 0x3F060AA6;
    *(uint32_t*)&p->atoms.twistLimit.angularLimitsTauFactor = 0x3F4CCCCD;
    p->atoms.coneLimit.refAxisInB = 0;
    *(uint32_t*)&p->atoms.coneLimit.minAngle = 0xC2C80000;
    *(uint32_t*)&p->atoms.coneLimit.maxAngle = 0x3F800000;
    *(uint32_t*)&p->atoms.coneLimit.angularLimitsTauFactor = 0x3F4CCCCD;
    hkpRagdollLimitsData_setConeLimitStabilization(self, true);
    *(uint16_t*)&p->atoms.planesLimit.twistAxisInA = 0x100;
    p->atoms.planesLimit.angleMeasurementMode = 1;
    *(uint32_t*)&p->atoms.planesLimit.minAngle = 0xBCCCCCCD;
    *(uint32_t*)&p->atoms.planesLimit.maxAngle = 0x3CCCCCCD;
    *(uint32_t*)&p->atoms.planesLimit.angularLimitsTauFactor = 0x3F4CCCCD;
    return self;
}
