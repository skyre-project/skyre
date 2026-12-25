// name: BSScaleformResourceTable  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140dfe870
// BSScaleformResourceTable -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScaleformResourceTable {
    unsigned char _pad_0[0x10];
    void* data;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    uint32_t count;                           // 20  std::uint32_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0xC];
    void* owner;                              // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_38[0x48];
    uint8_t purgePending;                     // 80  std::uint8_t  // src: GUESS (confidence: medium) +0x80 (old: unk80)
    unsigned char _pad_81[0x7];
};

static_assert(sizeof(BSScaleformResourceTable) == 0x88, "BSScaleformResourceTable layout");
static_assert(offsetof(BSScaleformResourceTable, data) == 0x10, "BSScaleformResourceTable layout");
static_assert(offsetof(BSScaleformResourceTable, count) == 0x20, "BSScaleformResourceTable layout");
static_assert(offsetof(BSScaleformResourceTable, owner) == 0x30, "BSScaleformResourceTable layout");
static_assert(offsetof(BSScaleformResourceTable, purgePending) == 0x80, "BSScaleformResourceTable layout");
