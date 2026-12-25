// hkpHingeLimitsData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263c80), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalRotationsConstraintAtom.h"
#include "types/hkpAngLimitConstraintAtom.h"
#include "types/hkp2dAngConstraintAtom.h"


struct hkpHingeLimitsData__Atoms {
    hkpSetLocalRotationsConstraintAtom rotations; // 00
    hkpAngLimitConstraintAtom angLimit;       // 70
    hkp2dAngConstraintAtom _2dAng;            // 80
    unsigned char _pad_84[0xC];
};

static_assert(sizeof(hkpHingeLimitsData__Atoms) == 0x90, "hkpHingeLimitsData__Atoms layout");
static_assert(offsetof(hkpHingeLimitsData__Atoms, rotations) == 0x00, "hkpHingeLimitsData__Atoms layout");
static_assert(offsetof(hkpHingeLimitsData__Atoms, angLimit) == 0x70, "hkpHingeLimitsData__Atoms layout");
static_assert(offsetof(hkpHingeLimitsData__Atoms, _2dAng) == 0x80, "hkpHingeLimitsData__Atoms layout");
