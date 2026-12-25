// hkbPoweredRagdollControlData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f020), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbPoweredRagdollControlData {
    float maxForce;                           // 00
    float tau;                                // 04
    float damping;                            // 08
    float proportionalRecoveryVelocity;       // 0C
    float constantRecoveryVelocity;           // 10
    unsigned char _pad_14[0xC];
};

static_assert(sizeof(hkbPoweredRagdollControlData) == 0x20, "hkbPoweredRagdollControlData layout");
static_assert(offsetof(hkbPoweredRagdollControlData, maxForce) == 0x00, "hkbPoweredRagdollControlData layout");
static_assert(offsetof(hkbPoweredRagdollControlData, tau) == 0x04, "hkbPoweredRagdollControlData layout");
static_assert(offsetof(hkbPoweredRagdollControlData, damping) == 0x08, "hkbPoweredRagdollControlData layout");
static_assert(offsetof(hkbPoweredRagdollControlData, proportionalRecoveryVelocity) == 0x0C, "hkbPoweredRagdollControlData layout");
static_assert(offsetof(hkbPoweredRagdollControlData, constantRecoveryVelocity) == 0x10, "hkbPoweredRagdollControlData layout");
