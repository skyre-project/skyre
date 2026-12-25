// GFxLoadQueueEntryMT -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxLoadQueueEntry;
struct GFxMovieRoot;

struct GFxLoadQueueEntryMT {
    void* __vftable;                          // 00
    GFxLoadQueueEntryMT* pNext;               // 08
    GFxLoadQueueEntryMT* pPrev;               // 10
    GFxMovieRoot* pMovieRoot;                 // 18
    GFxLoadQueueEntry* pQueueEntry;           // 20
};

static_assert(sizeof(GFxLoadQueueEntryMT) == 0x28, "GFxLoadQueueEntryMT layout");
static_assert(offsetof(GFxLoadQueueEntryMT, __vftable) == 0x00, "GFxLoadQueueEntryMT layout");
static_assert(offsetof(GFxLoadQueueEntryMT, pNext) == 0x08, "GFxLoadQueueEntryMT layout");
static_assert(offsetof(GFxLoadQueueEntryMT, pPrev) == 0x10, "GFxLoadQueueEntryMT layout");
static_assert(offsetof(GFxLoadQueueEntryMT, pMovieRoot) == 0x18, "GFxLoadQueueEntryMT layout");
static_assert(offsetof(GFxLoadQueueEntryMT, pQueueEntry) == 0x20, "GFxLoadQueueEntryMT layout");
