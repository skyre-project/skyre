// havok_constraint_pivots.h -- where the constraints of a ragdoll hold their bodies (hkaRagdollUtils.cpp).
// Names src: HAVOK_SDK (hkpConstraintData::ConstraintType) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_error.h"
#include "types/_hk.h"
#include "types/hkpConstraintData.h"
#include "types/hkpConstraintInstance.h"

namespace havok {

enum ConstraintType {
    kConstraintBallAndSocket = 0,
    kConstraintHinge = 1,
    kConstraintLimitedHinge = 2,
    kConstraintPrismatic = 6,
    kConstraintRagdoll = 7,
    kConstraintStiffSpring = 8,
};

// The data of these constraints begins with the places where they hold the bodies: vectors, or the last columns of transforms.
__forceinline clib::hkVector4f* VectorAt(hkpConstraintData* data, int offset) { return (clib::hkVector4f*)((char*)data + offset); }

__forceinline void WarnWrongConstraint(const char* text, int line) { ReportWarning(text, 0xABBABF3B, "Utils\\hkaRagdollUtils.cpp", line); }

}  // namespace havok
