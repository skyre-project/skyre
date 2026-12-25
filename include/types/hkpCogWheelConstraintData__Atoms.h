// hkpCogWheelConstraintData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432631c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalTransformsConstraintAtom.h"
#include "types/hkpCogWheelConstraintAtom.h"


struct hkpCogWheelConstraintData__Atoms {
    hkpSetLocalTransformsConstraintAtom transforms; // 00
    hkpCogWheelConstraintAtom cogWheels;      // 90
};

static_assert(sizeof(hkpCogWheelConstraintData__Atoms) == 0xA0, "hkpCogWheelConstraintData__Atoms layout");
static_assert(offsetof(hkpCogWheelConstraintData__Atoms, transforms) == 0x00, "hkpCogWheelConstraintData__Atoms layout");
static_assert(offsetof(hkpCogWheelConstraintData__Atoms, cogWheels) == 0x90, "hkpCogWheelConstraintData__Atoms layout");
