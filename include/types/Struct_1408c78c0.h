// Struct_1408c78c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408c78c0 {
    int32_t unk00;                            // 00  std::int32_t
    int32_t unk04;                            // 04  std::int32_t
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    int64_t unk10;                            // 10  std::int64_t
    float timeStamp;                          // 18  // src: GUESS (confidence: medium) (subtracted from the current AI time to get the age)
    float baseScore;                          // 1C  // src: GUESS (confidence: medium) (age is subtracted from it to get the location score)
};

static_assert(sizeof(Struct_1408c78c0) == 0x20, "Struct_1408c78c0 layout");
static_assert(offsetof(Struct_1408c78c0, unk00) == 0x00, "Struct_1408c78c0 layout");
static_assert(offsetof(Struct_1408c78c0, unk04) == 0x04, "Struct_1408c78c0 layout");
static_assert(offsetof(Struct_1408c78c0, unk08) == 0x08, "Struct_1408c78c0 layout");
static_assert(offsetof(Struct_1408c78c0, unk10) == 0x10, "Struct_1408c78c0 layout");
static_assert(offsetof(Struct_1408c78c0, timeStamp) == 0x18, "Struct_1408c78c0 layout");
static_assert(offsetof(Struct_1408c78c0, baseScore) == 0x1C, "Struct_1408c78c0 layout");
