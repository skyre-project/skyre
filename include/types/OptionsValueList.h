// name: OptionsValueList  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1416041a0
// OptionsValueList -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct OptionsValueList {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int64_t count;                            // 08  std::int64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(OptionsValueList) == 0x10, "OptionsValueList layout");
static_assert(offsetof(OptionsValueList, data) == 0x00, "OptionsValueList layout");
static_assert(offsetof(OptionsValueList, count) == 0x08, "OptionsValueList layout");
