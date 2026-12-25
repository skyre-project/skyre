// name: QueuedTerrainDowngradeLink  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14051ac30
// QueuedTerrainDowngradeLink -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct QueuedTerrainDowngradeLink {
    unsigned char _pad_0[0xC];
    uint32_t state;                           // 0C  std::uint32_t  // src: GUESS (confidence: medium) +0xC (old: unk0C)
};

static_assert(sizeof(QueuedTerrainDowngradeLink) == 0x10, "QueuedTerrainDowngradeLink layout");
static_assert(offsetof(QueuedTerrainDowngradeLink, state) == 0x0C, "QueuedTerrainDowngradeLink layout");
