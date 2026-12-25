// hkpBallAndSocketConstraintData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432630f0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalTranslationsConstraintAtom.h"
#include "types/hkpSetupStabilizationAtom.h"
#include "types/hkpBallSocketConstraintAtom.h"


struct hkpBallAndSocketConstraintData__Atoms {
    hkpSetLocalTranslationsConstraintAtom pivots; // 00
    hkpSetupStabilizationAtom setupStabilization; // 30
    hkpBallSocketConstraintAtom ballSocket;   // 40
};

static_assert(sizeof(hkpBallAndSocketConstraintData__Atoms) == 0x50, "hkpBallAndSocketConstraintData__Atoms layout");
static_assert(offsetof(hkpBallAndSocketConstraintData__Atoms, pivots) == 0x00, "hkpBallAndSocketConstraintData__Atoms layout");
static_assert(offsetof(hkpBallAndSocketConstraintData__Atoms, setupStabilization) == 0x30, "hkpBallAndSocketConstraintData__Atoms layout");
static_assert(offsetof(hkpBallAndSocketConstraintData__Atoms, ballSocket) == 0x40, "hkpBallAndSocketConstraintData__Atoms layout");
