// name: FloatKeyTableEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f8fe00
// FloatKeyTableEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct FloatKeyTableEntry {
    float keyTime;                            // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint8_t keyType;                          // 04  std::uint8_t  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    unsigned char _pad_5[0x3];
};

static_assert(sizeof(FloatKeyTableEntry) == 0x8, "FloatKeyTableEntry layout");
static_assert(offsetof(FloatKeyTableEntry, keyTime) == 0x00, "FloatKeyTableEntry layout");
static_assert(offsetof(FloatKeyTableEntry, keyType) == 0x04, "FloatKeyTableEntry layout");
