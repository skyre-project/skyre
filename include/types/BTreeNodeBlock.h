// name: BTreeNodeBlock  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14020ed40
// BTreeNodeBlock -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140ed7751, 0x400 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 4 functions, 17 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BTreeNodeBlock {
    unsigned char _pad_0[0x1F0];
    int64_t unk1F0;                           // 1F0  std::int64_t
    unsigned char _pad_1F8[0x204];
    uint32_t unk3FC;                          // 3FC  std::uint32_t
};

static_assert(sizeof(BTreeNodeBlock) == 0x400, "BTreeNodeBlock layout");
static_assert(offsetof(BTreeNodeBlock, unk1F0) == 0x1F0, "BTreeNodeBlock layout");
static_assert(offsetof(BTreeNodeBlock, unk3FC) == 0x3FC, "BTreeNodeBlock layout");
