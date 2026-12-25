// hkRelocationInfo::Import -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkRelocationInfo__Import {
    int32_t fromOffset;                       // 00
    unsigned char _pad_4[0x4];
    char* identifier;                         // 08
};

static_assert(sizeof(hkRelocationInfo__Import) == 0x10, "hkRelocationInfo__Import layout");
static_assert(offsetof(hkRelocationInfo__Import, fromOffset) == 0x00, "hkRelocationInfo__Import layout");
static_assert(offsetof(hkRelocationInfo__Import, identifier) == 0x08, "hkRelocationInfo__Import layout");
