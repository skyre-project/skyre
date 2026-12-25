// hkbBlenderGeneratorChildInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325cc40), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbBlenderGeneratorChildInternalState {
    bool isActive;                            // 00
    bool syncNextFrame;                       // 01
};

static_assert(sizeof(hkbBlenderGeneratorChildInternalState) == 0x2, "hkbBlenderGeneratorChildInternalState layout");
static_assert(offsetof(hkbBlenderGeneratorChildInternalState, isActive) == 0x00, "hkbBlenderGeneratorChildInternalState layout");
static_assert(offsetof(hkbBlenderGeneratorChildInternalState, syncNextFrame) == 0x01, "hkbBlenderGeneratorChildInternalState layout");
