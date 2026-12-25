// GFxMovieRoot__ActionQueueType -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxMovieRoot__ActionEntry;
struct GMemoryHeap;

struct GFxMovieRoot__ActionQueueType {
    unsigned char _pad_0[0x90];
    int32_t ModId;                            // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    unsigned char _pad_94[0x4];
    GFxMovieRoot__ActionEntry* pFreeEntry;    // 98  // src: SCALEFORM_SDK (type)
    int32_t CurrentSessionId;                 // A0  // src: SCALEFORM_SDK +0xA0 (old: unkA0)
    uint32_t FreeEntriesCount;                // A4  // src: SCALEFORM_SDK +0xA4 (old: unkA4)
    unsigned char _pad_A8[0x8];
    GMemoryHeap* pHeap;                       // B0  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxMovieRoot__ActionQueueType) == 0xB8, "GFxMovieRoot__ActionQueueType layout");
static_assert(offsetof(GFxMovieRoot__ActionQueueType, ModId) == 0x90, "GFxMovieRoot__ActionQueueType layout");
static_assert(offsetof(GFxMovieRoot__ActionQueueType, pFreeEntry) == 0x98, "GFxMovieRoot__ActionQueueType layout");
static_assert(offsetof(GFxMovieRoot__ActionQueueType, CurrentSessionId) == 0xA0, "GFxMovieRoot__ActionQueueType layout");
static_assert(offsetof(GFxMovieRoot__ActionQueueType, FreeEntriesCount) == 0xA4, "GFxMovieRoot__ActionQueueType layout");
static_assert(offsetof(GFxMovieRoot__ActionQueueType, pHeap) == 0xB0, "GFxMovieRoot__ActionQueueType layout");
