// Struct_140d3aaa0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d3aaa0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x18];
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0xC];
    void* unk38;                              // 38  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_40[0x56];
    uint8_t characterFlags;                   // 96  std::uint8_t  // src: GUESS (confidence: medium) (bits, one says marked for removal, one that a name exists)
    unsigned char _pad_97[0x51];
    uint32_t unkE8;                           // E8  std::uint32_t
    unsigned char _pad_EC[0xC];
    uint64_t unkF8;                           // F8  std::uint64_t
};

static_assert(sizeof(Struct_140d3aaa0) == 0x100, "Struct_140d3aaa0 layout");
static_assert(offsetof(Struct_140d3aaa0, unk00) == 0x00, "Struct_140d3aaa0 layout");
static_assert(offsetof(Struct_140d3aaa0, unk20) == 0x20, "Struct_140d3aaa0 layout");
static_assert(offsetof(Struct_140d3aaa0, unk24) == 0x24, "Struct_140d3aaa0 layout");
static_assert(offsetof(Struct_140d3aaa0, unk28) == 0x28, "Struct_140d3aaa0 layout");
static_assert(offsetof(Struct_140d3aaa0, unk38) == 0x38, "Struct_140d3aaa0 layout");
static_assert(offsetof(Struct_140d3aaa0, characterFlags) == 0x96, "Struct_140d3aaa0 layout");
static_assert(offsetof(Struct_140d3aaa0, unkE8) == 0xE8, "Struct_140d3aaa0 layout");
static_assert(offsetof(Struct_140d3aaa0, unkF8) == 0xF8, "Struct_140d3aaa0 layout");
