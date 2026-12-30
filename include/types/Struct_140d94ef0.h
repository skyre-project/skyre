// Struct_140d94ef0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d94ef0 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* url;                                // 28  // src: GUESS (confidence: low) (optional text part compared between two formats)
    void* unk30;                              // 30
    int32_t unk38;                            // 38  std::int32_t
    uint16_t unk3C;                           // 3C  std::uint16_t
    uint16_t unk3E;                           // 3E  std::uint16_t
    uint8_t unk40;                            // 40  std::uint8_t
    unsigned char _pad_41[0x1];
    uint16_t formatFlags;                     // 42  std::uint16_t  // src: GUESS (confidence: medium) (bits tell which format parts are set)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_140d94ef0) == 0x48, "Struct_140d94ef0 layout");
static_assert(offsetof(Struct_140d94ef0, unk08) == 0x08, "Struct_140d94ef0 layout");
static_assert(offsetof(Struct_140d94ef0, unk18) == 0x18, "Struct_140d94ef0 layout");
static_assert(offsetof(Struct_140d94ef0, url) == 0x28, "Struct_140d94ef0 layout");
static_assert(offsetof(Struct_140d94ef0, unk30) == 0x30, "Struct_140d94ef0 layout");
static_assert(offsetof(Struct_140d94ef0, unk38) == 0x38, "Struct_140d94ef0 layout");
static_assert(offsetof(Struct_140d94ef0, unk3C) == 0x3C, "Struct_140d94ef0 layout");
static_assert(offsetof(Struct_140d94ef0, unk3E) == 0x3E, "Struct_140d94ef0 layout");
static_assert(offsetof(Struct_140d94ef0, unk40) == 0x40, "Struct_140d94ef0 layout");
static_assert(offsetof(Struct_140d94ef0, formatFlags) == 0x42, "Struct_140d94ef0 layout");
