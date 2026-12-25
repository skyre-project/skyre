// name: BTreeNodePage  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140210a40
// BTreeNodePage -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BTreeNodePage {
    unsigned char _pad_0[0x8];
    uint8_t unk08[232];                       // 08  std::uint8_t [0xE8]  // src: SHAPE (embedded object: its address taken at 3 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int64_t unkF0;                            // F0  std::int64_t
    int64_t unkF8;                            // F8  std::int64_t
    unsigned char _pad_100[0x1E8];
    int64_t unk2E8;                           // 2E8  std::int64_t
    int64_t unk2F0;                           // 2F0  std::int64_t
    unsigned char _pad_2F8[0x104];
    uint32_t entryCount;                      // 3FC  std::uint32_t  // src: GUESS (confidence: medium) +0x3FC (old: unk3FC)
};

static_assert(sizeof(BTreeNodePage) == 0x400, "BTreeNodePage layout");
static_assert(offsetof(BTreeNodePage, unk08) == 0x08, "BTreeNodePage layout");
static_assert(offsetof(BTreeNodePage, unkF0) == 0xF0, "BTreeNodePage layout");
static_assert(offsetof(BTreeNodePage, unkF8) == 0xF8, "BTreeNodePage layout");
static_assert(offsetof(BTreeNodePage, unk2E8) == 0x2E8, "BTreeNodePage layout");
static_assert(offsetof(BTreeNodePage, unk2F0) == 0x2F0, "BTreeNodePage layout");
static_assert(offsetof(BTreeNodePage, entryCount) == 0x3FC, "BTreeNodePage layout");
