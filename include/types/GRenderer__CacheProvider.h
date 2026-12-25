// GRenderer__CacheProvider -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GRenderer__CachedData;

struct GRenderer__CacheProvider {
    GRenderer__CachedData* pData;             // 00  // src: SCALEFORM_SDK (type)
    bool DiscardSharedData;                   // 08
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(GRenderer__CacheProvider) == 0x10, "GRenderer__CacheProvider layout");
static_assert(offsetof(GRenderer__CacheProvider, pData) == 0x00, "GRenderer__CacheProvider layout");
static_assert(offsetof(GRenderer__CacheProvider, DiscardSharedData) == 0x08, "GRenderer__CacheProvider layout");
