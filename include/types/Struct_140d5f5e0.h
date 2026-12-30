// Struct_140d5f5e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 16 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 16 functions, 52 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140da1da0;

struct Struct_140d5f5e0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_18[0x20];
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0xAC];
    void* unkE8;                              // E8
    Struct_140da1da0* stringContext;          // F0  // src: GUESS (confidence: medium) (context giving the string manager and the memory heap)
    uint8_t unkF8;                            // F8  std::uint8_t
    unsigned char _pad_F9[0x7];
};

static_assert(sizeof(Struct_140d5f5e0) == 0x100, "Struct_140d5f5e0 layout");
static_assert(offsetof(Struct_140d5f5e0, unk10) == 0x10, "Struct_140d5f5e0 layout");
static_assert(offsetof(Struct_140d5f5e0, unk38) == 0x38, "Struct_140d5f5e0 layout");
static_assert(offsetof(Struct_140d5f5e0, unkE8) == 0xE8, "Struct_140d5f5e0 layout");
static_assert(offsetof(Struct_140d5f5e0, stringContext) == 0xF0, "Struct_140d5f5e0 layout");
static_assert(offsetof(Struct_140d5f5e0, unkF8) == 0xF8, "Struct_140d5f5e0 layout");
