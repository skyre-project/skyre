// Struct_140d0cd70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d0cd70 {
    uint8_t valueType;                        // 00  std::uint8_t  // src: GUESS (confidence: medium) (type code, five for string, three for number)
    unsigned char _pad_1[0x7];
    void* payload;                            // 08  // src: GUESS (confidence: medium) (string node or number, depending on the type code)
    int64_t unk10;                            // 10  std::int64_t
    uint8_t unk18;                            // 18  std::uint8_t
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(Struct_140d0cd70) == 0x20, "Struct_140d0cd70 layout");
static_assert(offsetof(Struct_140d0cd70, valueType) == 0x00, "Struct_140d0cd70 layout");
static_assert(offsetof(Struct_140d0cd70, payload) == 0x08, "Struct_140d0cd70 layout");
static_assert(offsetof(Struct_140d0cd70, unk10) == 0x10, "Struct_140d0cd70 layout");
static_assert(offsetof(Struct_140d0cd70, unk18) == 0x18, "Struct_140d0cd70 layout");
