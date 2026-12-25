// hkpRotationalConstraintData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263a60), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalRotationsConstraintAtom.h"
#include "types/hkpAngConstraintAtom.h"


struct hkpRotationalConstraintData__Atoms {
    hkpSetLocalRotationsConstraintAtom rotations; // 00
    hkpAngConstraintAtom ang;                 // 70
    unsigned char _pad_74[0xC];
};

static_assert(sizeof(hkpRotationalConstraintData__Atoms) == 0x80, "hkpRotationalConstraintData__Atoms layout");
static_assert(offsetof(hkpRotationalConstraintData__Atoms, rotations) == 0x00, "hkpRotationalConstraintData__Atoms layout");
static_assert(offsetof(hkpRotationalConstraintData__Atoms, ang) == 0x70, "hkpRotationalConstraintData__Atoms layout");
