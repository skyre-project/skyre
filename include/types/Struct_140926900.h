// Struct_140926900 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140926900 {
    unsigned char _pad_0[0x8];
    uint32_t valueType;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (masked type code, three means a number)
    unsigned char _pad_C[0x4];
    double numberValue;                       // 10  // src: GUESS (confidence: medium) (double read from the menu argument)
    unsigned char _pad_18[0x10];
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_140926900) == 0x30, "Struct_140926900 layout");
static_assert(offsetof(Struct_140926900, valueType) == 0x08, "Struct_140926900 layout");
static_assert(offsetof(Struct_140926900, numberValue) == 0x10, "Struct_140926900 layout");
static_assert(offsetof(Struct_140926900, unk28) == 0x28, "Struct_140926900 layout");
