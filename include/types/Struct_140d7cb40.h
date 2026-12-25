// Struct_140d7cb40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d7cb40 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint8_t unk18[16];                        // 18  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk28[16];                        // 28  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk38;                            // 38  std::int32_t
    int32_t unk3C;                            // 3C  std::int32_t
    int32_t unk40;                            // 40  std::int32_t
    int32_t unk44;                            // 44  std::int32_t
    int32_t unk48;                            // 48  std::int32_t
    int32_t unk4C;                            // 4C  std::int32_t
    int32_t unk50;                            // 50  std::int32_t
    int32_t unk54;                            // 54  std::int32_t
    int32_t unk58;                            // 58  std::int32_t
    uint16_t unk5C;                           // 5C  std::uint16_t
    uint8_t unk5E;                            // 5E  std::uint8_t
    uint8_t unk5F;                            // 5F  std::uint8_t
};

static_assert(sizeof(Struct_140d7cb40) == 0x60, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk00) == 0x00, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk08) == 0x08, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk18) == 0x18, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk28) == 0x28, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk38) == 0x38, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk3C) == 0x3C, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk40) == 0x40, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk44) == 0x44, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk48) == 0x48, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk4C) == 0x4C, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk50) == 0x50, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk54) == 0x54, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk58) == 0x58, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk5C) == 0x5C, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk5E) == 0x5E, "Struct_140d7cb40 layout");
static_assert(offsetof(Struct_140d7cb40, unk5F) == 0x5F, "Struct_140d7cb40 layout");
