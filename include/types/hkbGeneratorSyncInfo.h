// hkbGeneratorSyncInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d4a0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbGeneratorSyncInfoSyncPoint.h"


struct hkbGeneratorSyncInfo {
    hkbGeneratorSyncInfoSyncPoint syncPoints[8]; // 00
    float baseFrequency;                      // 40
    float localTime;                          // 44
    float playbackSpeed;                      // 48
    int8_t numSyncPoints;                     // 4C
    bool isCyclic;                            // 4D
    bool isMirrored;                          // 4E
    bool isAdditive;                          // 4F
};

static_assert(sizeof(hkbGeneratorSyncInfo) == 0x50, "hkbGeneratorSyncInfo layout");
static_assert(offsetof(hkbGeneratorSyncInfo, syncPoints) == 0x00, "hkbGeneratorSyncInfo layout");
static_assert(offsetof(hkbGeneratorSyncInfo, baseFrequency) == 0x40, "hkbGeneratorSyncInfo layout");
static_assert(offsetof(hkbGeneratorSyncInfo, localTime) == 0x44, "hkbGeneratorSyncInfo layout");
static_assert(offsetof(hkbGeneratorSyncInfo, playbackSpeed) == 0x48, "hkbGeneratorSyncInfo layout");
static_assert(offsetof(hkbGeneratorSyncInfo, numSyncPoints) == 0x4C, "hkbGeneratorSyncInfo layout");
static_assert(offsetof(hkbGeneratorSyncInfo, isCyclic) == 0x4D, "hkbGeneratorSyncInfo layout");
static_assert(offsetof(hkbGeneratorSyncInfo, isMirrored) == 0x4E, "hkbGeneratorSyncInfo layout");
static_assert(offsetof(hkbGeneratorSyncInfo, isAdditive) == 0x4F, "hkbGeneratorSyncInfo layout");
