// hkpGskCache -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpGskCache {
    uint16_t vertices[4];                     // 00
    uint8_t dimA;                             // 08
    uint8_t dimB;                             // 09
    uint8_t maxDimensions;                    // 0A  // src: GUESS (confidence: medium) (two packed four bit limits for the dimensions A and B)
    uint8_t gskFlags;                         // 0B
};

static_assert(sizeof(hkpGskCache) == 0xC, "hkpGskCache layout");
static_assert(offsetof(hkpGskCache, vertices) == 0x00, "hkpGskCache layout");
static_assert(offsetof(hkpGskCache, dimA) == 0x08, "hkpGskCache layout");
static_assert(offsetof(hkpGskCache, dimB) == 0x09, "hkpGskCache layout");
static_assert(offsetof(hkpGskCache, maxDimensions) == 0x0A, "hkpGskCache layout");
static_assert(offsetof(hkpGskCache, gskFlags) == 0x0B, "hkpGskCache layout");
