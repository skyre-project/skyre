// name: MagicTargetList  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14072a5b0
// MagicTargetList -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MagicTargetList {
    unsigned char _pad_0[0x100];
    void* data;                               // 100  // src: GUESS (confidence: medium) +0x100 (old: unk100)
    unsigned char _pad_108[0x8];
    uint32_t count;                           // 110  std::uint32_t  // src: GUESS (confidence: medium) +0x110 (old: unk110)
    unsigned char _pad_114[0x4];
};

static_assert(sizeof(MagicTargetList) == 0x118, "MagicTargetList layout");
static_assert(offsetof(MagicTargetList, data) == 0x100, "MagicTargetList layout");
static_assert(offsetof(MagicTargetList, count) == 0x110, "MagicTargetList layout");
