// Struct_140d0f5e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 23 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 23 functions, 33 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d0f5e0 {
    uint8_t valueType;                        // 00  std::uint8_t  // src: GUESS (confidence: medium) (type byte, set to two for a boolean result)
    unsigned char _pad_1[0x7];
    uint8_t boolValue;                        // 08  std::uint8_t  // src: GUESS (confidence: medium) (result of the call, zero or one)
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(Struct_140d0f5e0) == 0x10, "Struct_140d0f5e0 layout");
static_assert(offsetof(Struct_140d0f5e0, valueType) == 0x00, "Struct_140d0f5e0 layout");
static_assert(offsetof(Struct_140d0f5e0, boolValue) == 0x08, "Struct_140d0f5e0 layout");
