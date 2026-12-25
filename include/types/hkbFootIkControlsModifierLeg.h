// hkbFootIkControlsModifierLeg -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e450), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbEventProperty.h"


struct hkbFootIkControlsModifierLeg {
    clib::hkVector4f groundPosition;          // 00
    hkbEventProperty ungroundedEvent;         // 10
    float verticalError;                      // 20
    bool hitSomething;                        // 24
    bool isPlantedMS;                         // 25
    unsigned char _pad_26[0xA];
};

static_assert(sizeof(hkbFootIkControlsModifierLeg) == 0x30, "hkbFootIkControlsModifierLeg layout");
static_assert(offsetof(hkbFootIkControlsModifierLeg, groundPosition) == 0x00, "hkbFootIkControlsModifierLeg layout");
static_assert(offsetof(hkbFootIkControlsModifierLeg, ungroundedEvent) == 0x10, "hkbFootIkControlsModifierLeg layout");
static_assert(offsetof(hkbFootIkControlsModifierLeg, verticalError) == 0x20, "hkbFootIkControlsModifierLeg layout");
static_assert(offsetof(hkbFootIkControlsModifierLeg, hitSomething) == 0x24, "hkbFootIkControlsModifierLeg layout");
static_assert(offsetof(hkbFootIkControlsModifierLeg, isPlantedMS) == 0x25, "hkbFootIkControlsModifierLeg layout");
