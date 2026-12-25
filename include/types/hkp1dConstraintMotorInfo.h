// hkp1dConstraintMotorInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkp1dConstraintMotorInfo {
    float targetPosition;                     // 00
    float targetVelocity;                     // 04
    float maxForce;                           // 08
    float minForce;                           // 0C
    float tau;                                // 10
    float damping;                            // 14
};

static_assert(sizeof(hkp1dConstraintMotorInfo) == 0x18, "hkp1dConstraintMotorInfo layout");
static_assert(offsetof(hkp1dConstraintMotorInfo, targetPosition) == 0x00, "hkp1dConstraintMotorInfo layout");
static_assert(offsetof(hkp1dConstraintMotorInfo, targetVelocity) == 0x04, "hkp1dConstraintMotorInfo layout");
static_assert(offsetof(hkp1dConstraintMotorInfo, maxForce) == 0x08, "hkp1dConstraintMotorInfo layout");
static_assert(offsetof(hkp1dConstraintMotorInfo, minForce) == 0x0C, "hkp1dConstraintMotorInfo layout");
static_assert(offsetof(hkp1dConstraintMotorInfo, tau) == 0x10, "hkp1dConstraintMotorInfo layout");
static_assert(offsetof(hkp1dConstraintMotorInfo, damping) == 0x14, "hkp1dConstraintMotorInfo layout");
