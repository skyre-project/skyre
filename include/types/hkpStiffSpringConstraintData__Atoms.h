// hkpStiffSpringConstraintData::Atoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432638c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSetLocalTranslationsConstraintAtom.h"
#include "types/hkpStiffSpringConstraintAtom.h"


struct hkpStiffSpringConstraintData__Atoms {
    hkpSetLocalTranslationsConstraintAtom pivots; // 00
    hkpStiffSpringConstraintAtom spring;      // 30
    unsigned char _pad_38[0x8];
};

static_assert(sizeof(hkpStiffSpringConstraintData__Atoms) == 0x40, "hkpStiffSpringConstraintData__Atoms layout");
static_assert(offsetof(hkpStiffSpringConstraintData__Atoms, pivots) == 0x00, "hkpStiffSpringConstraintData__Atoms layout");
static_assert(offsetof(hkpStiffSpringConstraintData__Atoms, spring) == 0x30, "hkpStiffSpringConstraintData__Atoms layout");
