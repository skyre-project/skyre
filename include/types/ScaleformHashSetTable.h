// name: ScaleformHashSetTable  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140de6c70
// ScaleformHashSetTable -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScaleformHashSetTable {
    int64_t sizeMask;                         // 00  std::int64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int64_t entryCount;                       // 08  std::int64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(ScaleformHashSetTable) == 0x10, "ScaleformHashSetTable layout");
static_assert(offsetof(ScaleformHashSetTable, sizeMask) == 0x00, "ScaleformHashSetTable layout");
static_assert(offsetof(ScaleformHashSetTable, entryCount) == 0x08, "ScaleformHashSetTable layout");
