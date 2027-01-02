// name: hkpFixedRigidMotion::getPositionAndVelocities  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1c of hkpFixedRigidMotion; Havok's name for it; CommonLib: GetPositionAndVelocities)
// sub_140b68f60: call sub_140b4f6a0 on the +0x20 sub-objects, then zero two 16-byte fields at +0xE0/+0xF0 of a2.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpFixedRigidMotion.h"
#include "types/hkpMotion.h"
#include <intrin.h>

extern "C" __int64 hkpPrismaticConstraintData_ctor_4f6a0(void* dst, void* src);  // 140b4f6a0

extern "C" __int64 sub_140b68f60(hkpFixedRigidMotion* self, hkpMotion* motionOut /* src: GUESS (medium) */) {
    __int64 result = hkpPrismaticConstraintData_ctor_4f6a0((char*)&motionOut->motionState, (char*)&self->motionState);
    (*(__m128*)&motionOut->linearVelocity) = _mm_setzero_ps();
    *(__m128*)&motionOut->angularVelocity = _mm_setzero_ps();
    return result;
}
