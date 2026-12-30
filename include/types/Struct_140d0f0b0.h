// Struct_140d0f0b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 29 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 29 functions, 67 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d67a50;

struct Struct_140d0f0b0 {
    unsigned char _pad_0[0x10];
    int64_t stackTop;                         // 10  std::int64_t  // src: GUESS (confidence: medium) (advanced by one value per push and compared with the limit)
    int64_t unk18;                            // 18  std::int64_t
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x10];
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0xAC];
    void* unkE8;                              // E8
    Struct_140d67a50* unkF0;                  // F0
    uint8_t unkF8;                            // F8  std::uint8_t
    unsigned char _pad_F9[0x7];
};

static_assert(sizeof(Struct_140d0f0b0) == 0x100, "Struct_140d0f0b0 layout");
static_assert(offsetof(Struct_140d0f0b0, stackTop) == 0x10, "Struct_140d0f0b0 layout");
static_assert(offsetof(Struct_140d0f0b0, unk18) == 0x18, "Struct_140d0f0b0 layout");
static_assert(offsetof(Struct_140d0f0b0, unk20) == 0x20, "Struct_140d0f0b0 layout");
static_assert(offsetof(Struct_140d0f0b0, unk38) == 0x38, "Struct_140d0f0b0 layout");
static_assert(offsetof(Struct_140d0f0b0, unkE8) == 0xE8, "Struct_140d0f0b0 layout");
static_assert(offsetof(Struct_140d0f0b0, unkF0) == 0xF0, "Struct_140d0f0b0 layout");
static_assert(offsetof(Struct_140d0f0b0, unkF8) == 0xF8, "Struct_140d0f0b0 layout");
