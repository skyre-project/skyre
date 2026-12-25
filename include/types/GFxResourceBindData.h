// GFxResourceBindData -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResource;
struct GFxResourceBinding;

struct GFxResourceBindData {
    GFxResource* pResource;                   // 00
    GFxResourceBinding* pBinding;             // 08
};

static_assert(sizeof(GFxResourceBindData) == 0x10, "GFxResourceBindData layout");
static_assert(offsetof(GFxResourceBindData, pResource) == 0x00, "GFxResourceBindData layout");
static_assert(offsetof(GFxResourceBindData, pBinding) == 0x08, "GFxResourceBindData layout");
