// hkResource::Import -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkResource__Import {
    char* name;                               // 00
    void* location;                           // 08
};

static_assert(sizeof(hkResource__Import) == 0x10, "hkResource__Import layout");
static_assert(offsetof(hkResource__Import, name) == 0x00, "hkResource__Import layout");
static_assert(offsetof(hkResource__Import, location) == 0x08, "hkResource__Import layout");
