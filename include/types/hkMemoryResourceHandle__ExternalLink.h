// hkMemoryResourceHandle::ExternalLink -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261130), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkMemoryResourceHandle__ExternalLink {
    clib::hkStringPtr memberName;             // 00
    clib::hkStringPtr externalId;             // 08
};

static_assert(sizeof(hkMemoryResourceHandle__ExternalLink) == 0x10, "hkMemoryResourceHandle__ExternalLink layout");
static_assert(offsetof(hkMemoryResourceHandle__ExternalLink, memberName) == 0x00, "hkMemoryResourceHandle__ExternalLink layout");
static_assert(offsetof(hkMemoryResourceHandle__ExternalLink, externalId) == 0x08, "hkMemoryResourceHandle__ExternalLink layout");
