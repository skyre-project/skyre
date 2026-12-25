// hkStructureLayout -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkStructureLayout__LayoutRules.h"


struct hkStructureLayout {
    hkStructureLayout__LayoutRules rules;     // 00
};

static_assert(sizeof(hkStructureLayout) == 0x4, "hkStructureLayout layout");
static_assert(offsetof(hkStructureLayout, rules) == 0x00, "hkStructureLayout layout");
