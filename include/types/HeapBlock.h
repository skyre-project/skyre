// HeapBlock -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HeapBlock {
    size_t memSize;                           // 00  std::size_t
    HeapBlock* previous;                      // 08
    unsigned char freeOrUsed[0x8];                    // 10  FreeOrUsed
    HeapBlock* nextFree;                      // 18
};

static_assert(sizeof(HeapBlock) == 0x20, "HeapBlock layout");
static_assert(offsetof(HeapBlock, memSize) == 0x00, "HeapBlock layout");
static_assert(offsetof(HeapBlock, previous) == 0x08, "HeapBlock layout");
static_assert(offsetof(HeapBlock, freeOrUsed) == 0x10, "HeapBlock layout");
static_assert(offsetof(HeapBlock, nextFree) == 0x18, "HeapBlock layout");
