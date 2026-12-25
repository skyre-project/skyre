// hkbClipTrigger -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ce10), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbEventProperty.h"


struct hkbClipTrigger {
    float localTime;                          // 00
    unsigned char _pad_4[0x4];
    hkbEventProperty event;                   // 08
    bool relativeToEndOfClip;                 // 18
    bool acyclic;                             // 19
    bool isAnnotation;                        // 1A
    unsigned char _pad_1B[0x5];
};

static_assert(sizeof(hkbClipTrigger) == 0x20, "hkbClipTrigger layout");
static_assert(offsetof(hkbClipTrigger, localTime) == 0x00, "hkbClipTrigger layout");
static_assert(offsetof(hkbClipTrigger, event) == 0x08, "hkbClipTrigger layout");
static_assert(offsetof(hkbClipTrigger, relativeToEndOfClip) == 0x18, "hkbClipTrigger layout");
static_assert(offsetof(hkbClipTrigger, acyclic) == 0x19, "hkbClipTrigger layout");
static_assert(offsetof(hkbClipTrigger, isAnnotation) == 0x1A, "hkbClipTrigger layout");
