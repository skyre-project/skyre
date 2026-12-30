// name: hkpFixedRigidMotion::getPositionAndVelocities  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1c of hkpFixedRigidMotion; Havok's name for it; CommonLib: GetPositionAndVelocities)
// sub_140b68f60: call sub_140b4f6a0 on the +0x20 sub-objects, then zero two 16-byte fields at +0xE0/+0xF0 of a2.
#include "types/hkpFixedRigidMotion.h"
#include <intrin.h>

namespace {
// Struct_140b68f60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b68f60_a2 {
    unsigned char _pad_0[0x20];
    unsigned char motionState[0xC0];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char linearVelocity[0x10];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x8];           // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b68f60_a2) == 0xF8, "Struct_140b68f60_a2 layout");
}

extern "C" __int64 hkpPrismaticConstraintData_ctor_4f6a0(void* dst, void* src);  // 140b4f6a0

extern "C" __int64 sub_140b68f60(hkpFixedRigidMotion* self, Struct_140b68f60_a2* motionOut /* src: GUESS (medium) */) {
    __int64 result = hkpPrismaticConstraintData_ctor_4f6a0((char*)&motionOut->motionState, (char*)&self->motionState);
    (*(__m128*)&motionOut->linearVelocity) = _mm_setzero_ps();
    *(__m128*)&motionOut->angularVelocity = _mm_setzero_ps();
    return result;
}
