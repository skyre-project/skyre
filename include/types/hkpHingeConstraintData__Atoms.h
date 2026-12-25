// hkpHingeConstraintData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263290), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalTransformsConstraintAtom.h"
#include "types/hkpSetupStabilizationAtom.h"
#include "types/hkp2dAngConstraintAtom.h"
#include "types/hkpBallSocketConstraintAtom.h"


struct hkpHingeConstraintData__Atoms {
    hkpSetLocalTransformsConstraintAtom transforms; // 00
    hkpSetupStabilizationAtom setupStabilization; // 90
    hkp2dAngConstraintAtom _2dAng;            // A0
    hkpBallSocketConstraintAtom ballSocket;   // A4
    unsigned char _pad_B4[0xC];
};

static_assert(sizeof(hkpHingeConstraintData__Atoms) == 0xC0, "hkpHingeConstraintData__Atoms layout");
static_assert(offsetof(hkpHingeConstraintData__Atoms, transforms) == 0x00, "hkpHingeConstraintData__Atoms layout");
static_assert(offsetof(hkpHingeConstraintData__Atoms, setupStabilization) == 0x90, "hkpHingeConstraintData__Atoms layout");
static_assert(offsetof(hkpHingeConstraintData__Atoms, _2dAng) == 0xA0, "hkpHingeConstraintData__Atoms layout");
static_assert(offsetof(hkpHingeConstraintData__Atoms, ballSocket) == 0xA4, "hkpHingeConstraintData__Atoms layout");
