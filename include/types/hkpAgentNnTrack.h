// hkpAgentNnTrack -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpAgentNnSector;

struct hkpAgentNnTrack {
    uint16_t bytesUsedInLastSector;           // 00
    uint8_t nnTrackType;                      // 02
    uint8_t padding;                          // 03
    unsigned char _pad_4[0x4];
    clib::hkInplaceArrayOf<hkpAgentNnSector*, 8> sectors; // 08
};

static_assert(sizeof(hkpAgentNnTrack) == 0x20, "hkpAgentNnTrack layout");
static_assert(offsetof(hkpAgentNnTrack, bytesUsedInLastSector) == 0x00, "hkpAgentNnTrack layout");
static_assert(offsetof(hkpAgentNnTrack, nnTrackType) == 0x02, "hkpAgentNnTrack layout");
static_assert(offsetof(hkpAgentNnTrack, padding) == 0x03, "hkpAgentNnTrack layout");
static_assert(offsetof(hkpAgentNnTrack, sectors) == 0x08, "hkpAgentNnTrack layout");
