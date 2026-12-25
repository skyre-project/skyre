// hkpSetLocalRotationsConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270e80), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpSetLocalRotationsConstraintAtom : public hkpConstraintAtom {
    unsigned char _pad_2[0xE];
    clib::hkMatrix3f rotationA;               // 10
    clib::hkMatrix3f rotationB;               // 40
};

static_assert(sizeof(hkpSetLocalRotationsConstraintAtom) == 0x70, "hkpSetLocalRotationsConstraintAtom layout");
static_assert(offsetof(hkpSetLocalRotationsConstraintAtom, rotationA) == 0x10, "hkpSetLocalRotationsConstraintAtom layout");
static_assert(offsetof(hkpSetLocalRotationsConstraintAtom, rotationB) == 0x40, "hkpSetLocalRotationsConstraintAtom layout");
