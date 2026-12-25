// hkbHandIkControlsModifierHand -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e960), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbHandIkControlData.h"


struct hkbHandIkControlsModifierHand {
    hkbHandIkControlData controlData;         // 00
    int32_t handIndex;                        // 60
    bool enable;                              // 64
    unsigned char _pad_65[0xB];
};

static_assert(sizeof(hkbHandIkControlsModifierHand) == 0x70, "hkbHandIkControlsModifierHand layout");
static_assert(offsetof(hkbHandIkControlsModifierHand, controlData) == 0x00, "hkbHandIkControlsModifierHand layout");
static_assert(offsetof(hkbHandIkControlsModifierHand, handIndex) == 0x60, "hkbHandIkControlsModifierHand layout");
static_assert(offsetof(hkbHandIkControlsModifierHand, enable) == 0x64, "hkbHandIkControlsModifierHand layout");
