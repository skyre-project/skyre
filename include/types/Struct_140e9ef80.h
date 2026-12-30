// Struct_140e9ef80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e9ef80 {
    Struct_140e9ef80* unk00;                  // 00
    uint64_t unk08;                           // 08  std::uint64_t
    void* textureSlot;                        // 10  // src: GUESS (confidence: low) (slot in the used list that knows its texture index)
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    uint16_t unk28;                           // 28  std::uint16_t
    uint16_t unk2A;                           // 2A  std::uint16_t
    uint16_t unk2C;                           // 2C  std::uint16_t
    uint16_t unk2E;                           // 2E  std::uint16_t
    int16_t unk30;                            // 30  std::int16_t
    int16_t unk32;                            // 32  std::int16_t
    unsigned char _pad_34[0x1C];
    int16_t unk50;                            // 50  std::int16_t
    int16_t unk52;                            // 52  std::int16_t
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(Struct_140e9ef80) == 0x58, "Struct_140e9ef80 layout");
static_assert(offsetof(Struct_140e9ef80, unk00) == 0x00, "Struct_140e9ef80 layout");
static_assert(offsetof(Struct_140e9ef80, unk08) == 0x08, "Struct_140e9ef80 layout");
static_assert(offsetof(Struct_140e9ef80, textureSlot) == 0x10, "Struct_140e9ef80 layout");
static_assert(offsetof(Struct_140e9ef80, unk18) == 0x18, "Struct_140e9ef80 layout");
static_assert(offsetof(Struct_140e9ef80, unk28) == 0x28, "Struct_140e9ef80 layout");
static_assert(offsetof(Struct_140e9ef80, unk2A) == 0x2A, "Struct_140e9ef80 layout");
static_assert(offsetof(Struct_140e9ef80, unk2C) == 0x2C, "Struct_140e9ef80 layout");
static_assert(offsetof(Struct_140e9ef80, unk2E) == 0x2E, "Struct_140e9ef80 layout");
static_assert(offsetof(Struct_140e9ef80, unk30) == 0x30, "Struct_140e9ef80 layout");
static_assert(offsetof(Struct_140e9ef80, unk32) == 0x32, "Struct_140e9ef80 layout");
static_assert(offsetof(Struct_140e9ef80, unk50) == 0x50, "Struct_140e9ef80 layout");
static_assert(offsetof(Struct_140e9ef80, unk52) == 0x52, "Struct_140e9ef80 layout");
