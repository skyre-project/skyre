// hkpSetLocalTranslationsConstraintAtom -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432710b0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpConstraintAtom=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpConstraintAtom.h"


struct hkpSetLocalTranslationsConstraintAtom : public hkpConstraintAtom {
    unsigned char _pad_2[0xE];
    clib::hkVector4f translationA;            // 10
    clib::hkVector4f translationB;            // 20
};

static_assert(sizeof(hkpSetLocalTranslationsConstraintAtom) == 0x30, "hkpSetLocalTranslationsConstraintAtom layout");
static_assert(offsetof(hkpSetLocalTranslationsConstraintAtom, translationA) == 0x10, "hkpSetLocalTranslationsConstraintAtom layout");
static_assert(offsetof(hkpSetLocalTranslationsConstraintAtom, translationB) == 0x20, "hkpSetLocalTranslationsConstraintAtom layout");
