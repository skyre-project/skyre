// hkRelocationInfo::Local -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkRelocationInfo__Local {
    int32_t fromOffset;                       // 00
    int32_t toOffset;                         // 04
};

static_assert(sizeof(hkRelocationInfo__Local) == 0x8, "hkRelocationInfo__Local layout");
static_assert(offsetof(hkRelocationInfo__Local, fromOffset) == 0x00, "hkRelocationInfo__Local layout");
static_assert(offsetof(hkRelocationInfo__Local, toOffset) == 0x04, "hkRelocationInfo__Local layout");
