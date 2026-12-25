// hkbClipGeneratorEcho -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325cee0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbClipGeneratorEcho {
    float offsetLocalTime;                    // 00
    float weight;                             // 04
    float dwdt;                               // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkbClipGeneratorEcho) == 0x10, "hkbClipGeneratorEcho layout");
static_assert(offsetof(hkbClipGeneratorEcho, offsetLocalTime) == 0x00, "hkbClipGeneratorEcho layout");
static_assert(offsetof(hkbClipGeneratorEcho, weight) == 0x04, "hkbClipGeneratorEcho layout");
static_assert(offsetof(hkbClipGeneratorEcho, dwdt) == 0x08, "hkbClipGeneratorEcho layout");
