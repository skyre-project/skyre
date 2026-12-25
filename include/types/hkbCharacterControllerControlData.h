// hkbCharacterControllerControlData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d640), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbCharacterControllerControlData {
    clib::hkVector4f desiredVelocity;         // 00
    float verticalGain;                       // 10
    float horizontalCatchUpGain;              // 14
    float maxVerticalSeparation;              // 18
    float maxHorizontalSeparation;            // 1C
};

static_assert(sizeof(hkbCharacterControllerControlData) == 0x20, "hkbCharacterControllerControlData layout");
static_assert(offsetof(hkbCharacterControllerControlData, desiredVelocity) == 0x00, "hkbCharacterControllerControlData layout");
static_assert(offsetof(hkbCharacterControllerControlData, verticalGain) == 0x10, "hkbCharacterControllerControlData layout");
static_assert(offsetof(hkbCharacterControllerControlData, horizontalCatchUpGain) == 0x14, "hkbCharacterControllerControlData layout");
static_assert(offsetof(hkbCharacterControllerControlData, maxVerticalSeparation) == 0x18, "hkbCharacterControllerControlData layout");
static_assert(offsetof(hkbCharacterControllerControlData, maxHorizontalSeparation) == 0x1C, "hkbCharacterControllerControlData layout");
