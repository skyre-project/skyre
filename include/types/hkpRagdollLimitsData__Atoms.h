// hkpRagdollLimitsData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263d50), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalRotationsConstraintAtom.h"
#include "types/hkpTwistLimitConstraintAtom.h"
#include "types/hkpConeLimitConstraintAtom.h"


struct hkpRagdollLimitsData__Atoms {
    hkpSetLocalRotationsConstraintAtom rotations; // 00
    hkpTwistLimitConstraintAtom twistLimit;   // 70
    hkpConeLimitConstraintAtom coneLimit;     // 84
    hkpConeLimitConstraintAtom planesLimit;   // 98
    unsigned char _pad_AC[0x4];
};

static_assert(sizeof(hkpRagdollLimitsData__Atoms) == 0xB0, "hkpRagdollLimitsData__Atoms layout");
static_assert(offsetof(hkpRagdollLimitsData__Atoms, rotations) == 0x00, "hkpRagdollLimitsData__Atoms layout");
static_assert(offsetof(hkpRagdollLimitsData__Atoms, twistLimit) == 0x70, "hkpRagdollLimitsData__Atoms layout");
static_assert(offsetof(hkpRagdollLimitsData__Atoms, coneLimit) == 0x84, "hkpRagdollLimitsData__Atoms layout");
static_assert(offsetof(hkpRagdollLimitsData__Atoms, planesLimit) == 0x98, "hkpRagdollLimitsData__Atoms layout");
