// Struct_1402a1b90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402a1b90 {
    unsigned char _pad_0[0x10];
    uint8_t unk10[4];                         // 10  std::uint8_t [0x4]
    uint32_t capacity;                        // 14  std::uint32_t  // src: GUESS (confidence: medium) (power of two table size, masks the hash)
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* entries;                            // 30  // src: GUESS (confidence: medium) (storage of the hash table entries)
};

static_assert(sizeof(Struct_1402a1b90) == 0x38, "Struct_1402a1b90 layout");
static_assert(offsetof(Struct_1402a1b90, unk10) == 0x10, "Struct_1402a1b90 layout");
static_assert(offsetof(Struct_1402a1b90, capacity) == 0x14, "Struct_1402a1b90 layout");
static_assert(offsetof(Struct_1402a1b90, unk18) == 0x18, "Struct_1402a1b90 layout");
static_assert(offsetof(Struct_1402a1b90, unk1C) == 0x1C, "Struct_1402a1b90 layout");
static_assert(offsetof(Struct_1402a1b90, unk20) == 0x20, "Struct_1402a1b90 layout");
static_assert(offsetof(Struct_1402a1b90, entries) == 0x30, "Struct_1402a1b90 layout");
