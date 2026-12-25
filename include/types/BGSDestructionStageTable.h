// name: BGSDestructionStageTable  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1401d2af0
// BGSDestructionStageTable -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BGSDestructionStageTable {
    unsigned char _pad_0[0x4];
    uint8_t count;                            // 04  std::uint8_t  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    unsigned char _pad_5[0x3];
    void* data;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(BGSDestructionStageTable) == 0x10, "BGSDestructionStageTable layout");
static_assert(offsetof(BGSDestructionStageTable, count) == 0x04, "BGSDestructionStageTable layout");
static_assert(offsetof(BGSDestructionStageTable, data) == 0x08, "BGSDestructionStageTable layout");
