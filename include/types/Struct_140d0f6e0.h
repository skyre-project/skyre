// Struct_140d0f6e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 12 functions, 19 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d0f6e0 {
    uint8_t valueType;                        // 00  std::uint8_t  // src: GUESS (confidence: medium) (set to the boolean type code of a script value)
    unsigned char _pad_1[0x7];
    uint8_t boolValue;                        // 08  std::uint8_t  // src: GUESS (confidence: medium) (receives the true or false result)
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(Struct_140d0f6e0) == 0x10, "Struct_140d0f6e0 layout");
static_assert(offsetof(Struct_140d0f6e0, valueType) == 0x00, "Struct_140d0f6e0 layout");
static_assert(offsetof(Struct_140d0f6e0, boolValue) == 0x08, "Struct_140d0f6e0 layout");
