// hkpWheelConstraintData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpWheelConstraintData.h
#include "types/hkpWheelConstraintData.h"
#include "havok_constraint_frames.h"
#include <stdint.h>
using namespace havok;
namespace {
struct Wheel {  // hkpWheelConstraintData
    ConstraintFrames suspension;        // 000  m_suspensionBase
    unsigned char _pad_B0[0x30];        // 0B0
    __m128 steeringA[3];                // 0E0  m_steeringBase: only rotations
    __m128 steeringB[3];                // 110
    unsigned char _pad_140[0x10];       // 140
    __m128 axleInB;                     // 150  m_initialAxleInB
    __m128 steeringAxisInB;             // 160  m_initialSteeringAxisInB
};
static_assert(offsetof(Wheel, steeringA) == 0xE0 && offsetof(Wheel, axleInB) == 0x150, "Wheel layout");
}
struct Opaque_140b75df0_a1;

// sub_140b757f0  name: hkpWheelConstraintData::setInBodySpace  // src: HAVOK_SDK (declared in hkpWheelConstraintData.h; sub_140b63c10 calls it for the type wheel)
// Sets the pivots and axes of a wheel (A) at its chassis (B), each in the space of its body.
void hkpWheelConstraintData::setInBodySpace(void* pivotA__p, void* pivotB__p, void* axleA__p, void* axleB__p, void* suspensionAxisB__p, void* steeringAxisB__p) {
    SKD_FN(140b757f0);
    Wheel* self = (Wheel*)this;
    const __m128* pivotA = (const __m128*)pivotA__p;
    const __m128* pivotB = (const __m128*)pivotB__p;
    const __m128* axleA = (const __m128*)axleA__p;
    const __m128* axleB = (const __m128*)axleB__p;
    const __m128* suspensionAxisB = (const __m128*)suspensionAxisB__p;
    const __m128* steeringAxisB = (const __m128*)steeringAxisB__p;
    self->suspension.a.pivot = *pivotA;
    self->suspension.b.pivot = *pivotB;
    SetIdentity(self->suspension.a);
    SetAxes(self->suspension.b, *suspensionAxisB, Perpendicular(*suspensionAxisB));

    const __m128 a = Normalized3(*axleA);
    const __m128 perpendicular = Perpendicular(a);
    self->steeringA[0] = a;
    self->steeringA[1] = perpendicular;
    self->steeringA[2] = hksimd::Cross(a, perpendicular);

    const __m128 b = Normalized3(*axleB);
    const __m128 steering = Normalized3(*steeringAxisB);
    self->steeringB[0] = b;
    self->steeringB[1] = steering;
    self->steeringB[2] = hksimd::Cross(b, steering);
    self->axleInB = b;
    self->steeringAxisInB = steering;
}

// sub_140b75df0  name: hkpWheelConstraintData::getRuntimeInfo  // src: LE_MAP (?getRuntimeInfo@hkpWheelConstraintData@@UBEXVhkBool@@AAURuntimeInfo@hkpConstraintData@@@Z, matched by vtable slot 0xc of hkpWheelConstraintData)
// sub_140b75df0: initializes a 2-dword descriptor at a3 based on flag a2.
void hkpWheelConstraintData::getRuntimeInfo_140b75df0(bool wantRuntime, uint32_t* infoOut) {
    SKD_FN(140b75df0);
    Opaque_140b75df0_a1* self = (Opaque_140b75df0_a1*)this;
    (void)self;
    if (wantRuntime) {
        infoOut[1] = 6;
        infoOut[0] = 0x30;
    } else {
        *(uint64_t*)infoOut = 0;
    }
}
