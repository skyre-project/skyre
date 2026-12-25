// hkpLimitedHingeConstraintData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263360), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalTransformsConstraintAtom.h"
#include "types/hkpSetupStabilizationAtom.h"
#include "types/hkpAngMotorConstraintAtom.h"
#include "types/hkpAngFrictionConstraintAtom.h"
#include "types/hkpAngLimitConstraintAtom.h"
#include "types/hkp2dAngConstraintAtom.h"
#include "types/hkpBallSocketConstraintAtom.h"


struct hkpLimitedHingeConstraintData__Atoms {
    hkpSetLocalTransformsConstraintAtom transforms; // 00
    hkpSetupStabilizationAtom setupStabilization; // 90
    hkpAngMotorConstraintAtom angMotor;       // A0
    hkpAngFrictionConstraintAtom angFriction; // B8
    hkpAngLimitConstraintAtom angLimit;       // C4
    hkp2dAngConstraintAtom _2dAng;            // D4
    hkpBallSocketConstraintAtom ballSocket;   // D8
    unsigned char _pad_E8[0x8];
};

static_assert(sizeof(hkpLimitedHingeConstraintData__Atoms) == 0xF0, "hkpLimitedHingeConstraintData__Atoms layout");
static_assert(offsetof(hkpLimitedHingeConstraintData__Atoms, transforms) == 0x00, "hkpLimitedHingeConstraintData__Atoms layout");
static_assert(offsetof(hkpLimitedHingeConstraintData__Atoms, setupStabilization) == 0x90, "hkpLimitedHingeConstraintData__Atoms layout");
static_assert(offsetof(hkpLimitedHingeConstraintData__Atoms, angMotor) == 0xA0, "hkpLimitedHingeConstraintData__Atoms layout");
static_assert(offsetof(hkpLimitedHingeConstraintData__Atoms, angFriction) == 0xB8, "hkpLimitedHingeConstraintData__Atoms layout");
static_assert(offsetof(hkpLimitedHingeConstraintData__Atoms, angLimit) == 0xC4, "hkpLimitedHingeConstraintData__Atoms layout");
static_assert(offsetof(hkpLimitedHingeConstraintData__Atoms, _2dAng) == 0xD4, "hkpLimitedHingeConstraintData__Atoms layout");
static_assert(offsetof(hkpLimitedHingeConstraintData__Atoms, ballSocket) == 0xD8, "hkpLimitedHingeConstraintData__Atoms layout");
