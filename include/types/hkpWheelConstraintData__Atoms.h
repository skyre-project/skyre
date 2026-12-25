// hkpWheelConstraintData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263990), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalTransformsConstraintAtom.h"
#include "types/hkpLinLimitConstraintAtom.h"
#include "types/hkpLinSoftConstraintAtom.h"
#include "types/hkpLinConstraintAtom.h"
#include "types/hkpSetLocalRotationsConstraintAtom.h"
#include "types/hkp2dAngConstraintAtom.h"


struct hkpWheelConstraintData__Atoms {
    hkpSetLocalTransformsConstraintAtom suspensionBase; // 00
    hkpLinLimitConstraintAtom lin0Limit;      // 90
    hkpLinSoftConstraintAtom lin0Soft;        // 9C
    hkpLinConstraintAtom lin1;                // A8
    hkpLinConstraintAtom lin2;                // AC
    hkpSetLocalRotationsConstraintAtom steeringBase; // B0
    hkp2dAngConstraintAtom _2dAng;            // 120
    unsigned char _pad_124[0xC];
};

static_assert(sizeof(hkpWheelConstraintData__Atoms) == 0x130, "hkpWheelConstraintData__Atoms layout");
static_assert(offsetof(hkpWheelConstraintData__Atoms, suspensionBase) == 0x00, "hkpWheelConstraintData__Atoms layout");
static_assert(offsetof(hkpWheelConstraintData__Atoms, lin0Limit) == 0x90, "hkpWheelConstraintData__Atoms layout");
static_assert(offsetof(hkpWheelConstraintData__Atoms, lin0Soft) == 0x9C, "hkpWheelConstraintData__Atoms layout");
static_assert(offsetof(hkpWheelConstraintData__Atoms, lin1) == 0xA8, "hkpWheelConstraintData__Atoms layout");
static_assert(offsetof(hkpWheelConstraintData__Atoms, lin2) == 0xAC, "hkpWheelConstraintData__Atoms layout");
static_assert(offsetof(hkpWheelConstraintData__Atoms, steeringBase) == 0xB0, "hkpWheelConstraintData__Atoms layout");
static_assert(offsetof(hkpWheelConstraintData__Atoms, _2dAng) == 0x120, "hkpWheelConstraintData__Atoms layout");
