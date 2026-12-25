// GFxResourceKey -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 10 accesses of the 8 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResourceKey__KeyInterface;

struct GFxResourceKey {
    GFxResourceKey__KeyInterface* pKeyInterface; // 00  // src: SCALEFORM_SDK (type)
    void* hKeyData;                           // 08
};

static_assert(sizeof(GFxResourceKey) == 0x10, "GFxResourceKey layout");
static_assert(offsetof(GFxResourceKey, pKeyInterface) == 0x00, "GFxResourceKey layout");
static_assert(offsetof(GFxResourceKey, hKeyData) == 0x08, "GFxResourceKey layout");
