// hkp2dAngConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270b10), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkp2dAngConstraintAtom : public hkpConstraintAtom {
    uint8_t freeRotationAxis;                 // 02
    unsigned char _pad_3[0x1];
};

static_assert(sizeof(hkp2dAngConstraintAtom) == 0x4, "hkp2dAngConstraintAtom layout");
static_assert(offsetof(hkp2dAngConstraintAtom, freeRotationAxis) == 0x02, "hkp2dAngConstraintAtom layout");
