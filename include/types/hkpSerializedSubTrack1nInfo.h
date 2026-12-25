// hkpSerializedSubTrack1nInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143266230), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpSerializedTrack1nInfo=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpSerializedTrack1nInfo.h"


struct hkpSerializedSubTrack1nInfo : public hkpSerializedTrack1nInfo {
    int32_t sectorIndex;                      // 20
    int32_t offsetInSector;                   // 24
};

static_assert(sizeof(hkpSerializedSubTrack1nInfo) == 0x28, "hkpSerializedSubTrack1nInfo layout");
static_assert(offsetof(hkpSerializedSubTrack1nInfo, sectorIndex) == 0x20, "hkpSerializedSubTrack1nInfo layout");
static_assert(offsetof(hkpSerializedSubTrack1nInfo, offsetInSector) == 0x24, "hkpSerializedSubTrack1nInfo layout");
