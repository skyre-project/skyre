// hkpRackAndPinionConstraintData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263720), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalTransformsConstraintAtom.h"
#include "types/hkpRackAndPinionConstraintAtom.h"


struct hkpRackAndPinionConstraintData__Atoms {
    hkpSetLocalTransformsConstraintAtom transforms; // 00
    hkpRackAndPinionConstraintAtom rackAndPinion; // 90
    unsigned char _pad_9C[0x4];
};

static_assert(sizeof(hkpRackAndPinionConstraintData__Atoms) == 0xA0, "hkpRackAndPinionConstraintData__Atoms layout");
static_assert(offsetof(hkpRackAndPinionConstraintData__Atoms, transforms) == 0x00, "hkpRackAndPinionConstraintData__Atoms layout");
static_assert(offsetof(hkpRackAndPinionConstraintData__Atoms, rackAndPinion) == 0x90, "hkpRackAndPinionConstraintData__Atoms layout");
