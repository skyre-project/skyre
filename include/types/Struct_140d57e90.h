// Struct_140d57e90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 22 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 22 functions, 64 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct GASGlobalContext;

struct Struct_140d57e90 {
    unsigned char _pad_0[0x38];
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0xAC];
    void* unkE8;                              // E8
    GASGlobalContext* stringContext;          // F0  // src: GUESS (confidence: medium) (string context of the environment, passed when members are set)
    uint8_t unkF8;                            // F8  std::uint8_t
    unsigned char _pad_F9[0x7];
};

static_assert(sizeof(Struct_140d57e90) == 0x100, "Struct_140d57e90 layout");
static_assert(offsetof(Struct_140d57e90, unk38) == 0x38, "Struct_140d57e90 layout");
static_assert(offsetof(Struct_140d57e90, unkE8) == 0xE8, "Struct_140d57e90 layout");
static_assert(offsetof(Struct_140d57e90, stringContext) == 0xF0, "Struct_140d57e90 layout");
static_assert(offsetof(Struct_140d57e90, unkF8) == 0xF8, "Struct_140d57e90 layout");
