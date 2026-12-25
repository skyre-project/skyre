// hkpSerializedTrack1nInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265ee0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpAgent1nSector;
struct hkpSerializedSubTrack1nInfo;

struct hkpSerializedTrack1nInfo {
    clib::hkArrayOf<hkpAgent1nSector*> sectors; // 00
    clib::hkArrayOf<hkpSerializedSubTrack1nInfo*> subTracks; // 10
};

static_assert(sizeof(hkpSerializedTrack1nInfo) == 0x20, "hkpSerializedTrack1nInfo layout");
static_assert(offsetof(hkpSerializedTrack1nInfo, sectors) == 0x00, "hkpSerializedTrack1nInfo layout");
static_assert(offsetof(hkpSerializedTrack1nInfo, subTracks) == 0x10, "hkpSerializedTrack1nInfo layout");
