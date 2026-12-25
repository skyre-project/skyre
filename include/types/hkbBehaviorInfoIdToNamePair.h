// hkbBehaviorInfoIdToNamePair -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1433395c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbBehaviorInfoIdToNamePair {
    clib::hkStringPtr behaviorName;           // 00
    clib::hkStringPtr nodeName;               // 08
    uint8_t toolType;                         // 10
    unsigned char _pad_11[0x1];
    int16_t id;                               // 12
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkbBehaviorInfoIdToNamePair) == 0x18, "hkbBehaviorInfoIdToNamePair layout");
static_assert(offsetof(hkbBehaviorInfoIdToNamePair, behaviorName) == 0x00, "hkbBehaviorInfoIdToNamePair layout");
static_assert(offsetof(hkbBehaviorInfoIdToNamePair, nodeName) == 0x08, "hkbBehaviorInfoIdToNamePair layout");
static_assert(offsetof(hkbBehaviorInfoIdToNamePair, toolType) == 0x10, "hkbBehaviorInfoIdToNamePair layout");
static_assert(offsetof(hkbBehaviorInfoIdToNamePair, id) == 0x12, "hkbBehaviorInfoIdToNamePair layout");
