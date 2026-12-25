// GFxMovieRoot__ActionQueueSessionIterator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxMovieRoot__ActionEntry;
struct GFxMovieRoot__ActionQueueType;

struct GFxMovieRoot__ActionQueueSessionIterator {
    int32_t ModId;                            // 00
    unsigned char _pad_4[0x4];
    GFxMovieRoot__ActionQueueType* pActionQueue; // 08
    GFxMovieRoot__ActionEntry* pLastEntry;    // 10
    int32_t CurrentPrio;                      // 18
    unsigned char _pad_1C[0x4];
    uint32_t SessionId;                       // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(GFxMovieRoot__ActionQueueSessionIterator) == 0x28, "GFxMovieRoot__ActionQueueSessionIterator layout");
static_assert(offsetof(GFxMovieRoot__ActionQueueSessionIterator, ModId) == 0x00, "GFxMovieRoot__ActionQueueSessionIterator layout");
static_assert(offsetof(GFxMovieRoot__ActionQueueSessionIterator, pActionQueue) == 0x08, "GFxMovieRoot__ActionQueueSessionIterator layout");
static_assert(offsetof(GFxMovieRoot__ActionQueueSessionIterator, pLastEntry) == 0x10, "GFxMovieRoot__ActionQueueSessionIterator layout");
static_assert(offsetof(GFxMovieRoot__ActionQueueSessionIterator, CurrentPrio) == 0x18, "GFxMovieRoot__ActionQueueSessionIterator layout");
static_assert(offsetof(GFxMovieRoot__ActionQueueSessionIterator, SessionId) == 0x20, "GFxMovieRoot__ActionQueueSessionIterator layout");
