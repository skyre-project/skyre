// name: BTreeBlockNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ecc1d0
// BTreeBlockNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BTreeBlockNode {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int64_t capacity;                         // 08  std::int64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_10[0x8];
    int32_t entryCount;                       // 18  std::int32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    int32_t flags;                            // 1C  std::int32_t  // src: GUESS (confidence: medium) +0x1C (old: unk1C)
};

static_assert(sizeof(BTreeBlockNode) == 0x20, "BTreeBlockNode layout");
static_assert(offsetof(BTreeBlockNode, data) == 0x00, "BTreeBlockNode layout");
static_assert(offsetof(BTreeBlockNode, capacity) == 0x08, "BTreeBlockNode layout");
static_assert(offsetof(BTreeBlockNode, entryCount) == 0x18, "BTreeBlockNode layout");
static_assert(offsetof(BTreeBlockNode, flags) == 0x1C, "BTreeBlockNode layout");
