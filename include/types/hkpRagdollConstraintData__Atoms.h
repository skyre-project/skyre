// hkpRagdollConstraintData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432637f0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalTransformsConstraintAtom.h"
#include "types/hkpSetupStabilizationAtom.h"
#include "types/hkpRagdollMotorConstraintAtom.h"
#include "types/hkpAngFrictionConstraintAtom.h"
#include "types/hkpTwistLimitConstraintAtom.h"
#include "types/hkpConeLimitConstraintAtom.h"
#include "types/hkpBallSocketConstraintAtom.h"


struct hkpRagdollConstraintData__Atoms {
    hkpSetLocalTransformsConstraintAtom transforms; // 00
    hkpSetupStabilizationAtom setupStabilization; // 90
    hkpRagdollMotorConstraintAtom ragdollMotors; // A0
    hkpAngFrictionConstraintAtom angFriction; // 100
    hkpTwistLimitConstraintAtom twistLimit;   // 10C
    hkpConeLimitConstraintAtom coneLimit;     // 120
    hkpConeLimitConstraintAtom planesLimit;   // 134
    hkpBallSocketConstraintAtom ballSocket;   // 148
    unsigned char _pad_158[0x8];
};

static_assert(sizeof(hkpRagdollConstraintData__Atoms) == 0x160, "hkpRagdollConstraintData__Atoms layout");
static_assert(offsetof(hkpRagdollConstraintData__Atoms, transforms) == 0x00, "hkpRagdollConstraintData__Atoms layout");
static_assert(offsetof(hkpRagdollConstraintData__Atoms, setupStabilization) == 0x90, "hkpRagdollConstraintData__Atoms layout");
static_assert(offsetof(hkpRagdollConstraintData__Atoms, ragdollMotors) == 0xA0, "hkpRagdollConstraintData__Atoms layout");
static_assert(offsetof(hkpRagdollConstraintData__Atoms, angFriction) == 0x100, "hkpRagdollConstraintData__Atoms layout");
static_assert(offsetof(hkpRagdollConstraintData__Atoms, twistLimit) == 0x10C, "hkpRagdollConstraintData__Atoms layout");
static_assert(offsetof(hkpRagdollConstraintData__Atoms, coneLimit) == 0x120, "hkpRagdollConstraintData__Atoms layout");
static_assert(offsetof(hkpRagdollConstraintData__Atoms, planesLimit) == 0x134, "hkpRagdollConstraintData__Atoms layout");
static_assert(offsetof(hkpRagdollConstraintData__Atoms, ballSocket) == 0x148, "hkpRagdollConstraintData__Atoms layout");
