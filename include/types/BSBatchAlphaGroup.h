// name: BSBatchAlphaGroup  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415617f0
// BSBatchAlphaGroup -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSBatchAlphaNode;

struct BSBatchAlphaGroup {
    void* unk00;                              // 00
    BSBatchAlphaNode* geometryList;           // 08  (retail code: BSBatchAlphaNode)  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    void* unk10;                              // 10
    unsigned char _pad_18[0xC];
    uint16_t depth;                           // 24  std::uint16_t  // src: GUESS (confidence: medium) +0x24 (old: unk24)
    unsigned char _pad_26[0x2];
};

static_assert(sizeof(BSBatchAlphaGroup) == 0x28, "BSBatchAlphaGroup layout");
static_assert(offsetof(BSBatchAlphaGroup, unk00) == 0x00, "BSBatchAlphaGroup layout");
static_assert(offsetof(BSBatchAlphaGroup, geometryList) == 0x08, "BSBatchAlphaGroup layout");
static_assert(offsetof(BSBatchAlphaGroup, unk10) == 0x10, "BSBatchAlphaGroup layout");
static_assert(offsetof(BSBatchAlphaGroup, depth) == 0x24, "BSBatchAlphaGroup layout");
