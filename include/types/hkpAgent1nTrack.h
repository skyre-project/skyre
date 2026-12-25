// hkpAgent1nTrack -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpAgent1nSector;

struct hkpAgent1nTrack {
    clib::hkArrayOf<hkpAgent1nSector*> sectors; // 00
};

static_assert(sizeof(hkpAgent1nTrack) == 0x10, "hkpAgent1nTrack layout");
static_assert(offsetof(hkpAgent1nTrack, sectors) == 0x00, "hkpAgent1nTrack layout");
