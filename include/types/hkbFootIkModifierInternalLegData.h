// hkbFootIkModifierInternalLegData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e5c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbFootIkModifierInternalLegData {
    clib::hkVector4f groundPosition;          // 00
    void* footIkSolver;                       // 10
    unsigned char _pad_18[0x8];
};

static_assert(sizeof(hkbFootIkModifierInternalLegData) == 0x20, "hkbFootIkModifierInternalLegData layout");
static_assert(offsetof(hkbFootIkModifierInternalLegData, groundPosition) == 0x00, "hkbFootIkModifierInternalLegData layout");
static_assert(offsetof(hkbFootIkModifierInternalLegData, footIkSolver) == 0x10, "hkbFootIkModifierInternalLegData layout");
