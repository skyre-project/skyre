// GFxInputEventsQueue__QueueEntry -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxInputEventsQueue__QueueEntry {
    uint32_t t;                               // 00
    unsigned char u[0x10];                             // 04
};

static_assert(sizeof(GFxInputEventsQueue__QueueEntry) == 0x14, "GFxInputEventsQueue__QueueEntry layout");
static_assert(offsetof(GFxInputEventsQueue__QueueEntry, t) == 0x00, "GFxInputEventsQueue__QueueEntry layout");
static_assert(offsetof(GFxInputEventsQueue__QueueEntry, u) == 0x04, "GFxInputEventsQueue__QueueEntry layout");
