// hkpBridgeConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270a70), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"

struct hkpConstraintData;

struct hkpBridgeConstraintAtom : public hkpConstraintAtom {
    unsigned char _pad_2[0x6];
    void* buildJacobianFunc;                  // 08
    hkpConstraintData* constraintData;        // 10
};

static_assert(sizeof(hkpBridgeConstraintAtom) == 0x18, "hkpBridgeConstraintAtom layout");
static_assert(offsetof(hkpBridgeConstraintAtom, buildJacobianFunc) == 0x08, "hkpBridgeConstraintAtom layout");
static_assert(offsetof(hkpBridgeConstraintAtom, constraintData) == 0x10, "hkpBridgeConstraintAtom layout");
