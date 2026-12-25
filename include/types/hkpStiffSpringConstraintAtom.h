// hkpStiffSpringConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271100), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpStiffSpringConstraintAtom : public hkpConstraintAtom {
    unsigned char _pad_2[0x2];
    float length;                             // 04
};

static_assert(sizeof(hkpStiffSpringConstraintAtom) == 0x8, "hkpStiffSpringConstraintAtom layout");
static_assert(offsetof(hkpStiffSpringConstraintAtom, length) == 0x04, "hkpStiffSpringConstraintAtom layout");
