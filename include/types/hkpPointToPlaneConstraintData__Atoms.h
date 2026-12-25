// hkpPointToPlaneConstraintData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263580), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalTransformsConstraintAtom.h"
#include "types/hkpLinConstraintAtom.h"


struct hkpPointToPlaneConstraintData__Atoms {
    hkpSetLocalTransformsConstraintAtom transforms; // 00
    hkpLinConstraintAtom lin;                 // 90
    unsigned char _pad_94[0xC];
};

static_assert(sizeof(hkpPointToPlaneConstraintData__Atoms) == 0xA0, "hkpPointToPlaneConstraintData__Atoms layout");
static_assert(offsetof(hkpPointToPlaneConstraintData__Atoms, transforms) == 0x00, "hkpPointToPlaneConstraintData__Atoms layout");
static_assert(offsetof(hkpPointToPlaneConstraintData__Atoms, lin) == 0x90, "hkpPointToPlaneConstraintData__Atoms layout");
