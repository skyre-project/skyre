// name: BShkbGraphVariableValueTable  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140bca620
// BShkbGraphVariableValueTable -- a plain struct, found by its use: the same objects reach
// variables of 19 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 19 functions, 22 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BShkbGraphVariableValueTable {
    unsigned char _pad_0[0x10];
    void* data;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    int32_t count;                            // 18  std::int32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    void* quadValues;                         // 20  // src: GUESS (confidence: medium) (16-byte values copied in and out, at the slot the index table data gives)
};

static_assert(sizeof(BShkbGraphVariableValueTable) == 0x28, "BShkbGraphVariableValueTable layout");
static_assert(offsetof(BShkbGraphVariableValueTable, data) == 0x10, "BShkbGraphVariableValueTable layout");
static_assert(offsetof(BShkbGraphVariableValueTable, count) == 0x18, "BShkbGraphVariableValueTable layout");
static_assert(offsetof(BShkbGraphVariableValueTable, quadValues) == 0x20, "BShkbGraphVariableValueTable layout");
