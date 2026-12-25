// Struct_140446550 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140446550 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[4];                         // 08  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    uint8_t unk30[8];                         // 30  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_140446550) == 0x48, "Struct_140446550 layout");
static_assert(offsetof(Struct_140446550, unk08) == 0x08, "Struct_140446550 layout");
static_assert(offsetof(Struct_140446550, unk0C) == 0x0C, "Struct_140446550 layout");
static_assert(offsetof(Struct_140446550, unk18) == 0x18, "Struct_140446550 layout");
static_assert(offsetof(Struct_140446550, unk28) == 0x28, "Struct_140446550 layout");
static_assert(offsetof(Struct_140446550, unk30) == 0x30, "Struct_140446550 layout");
static_assert(offsetof(Struct_140446550, unk38) == 0x38, "Struct_140446550 layout");
static_assert(offsetof(Struct_140446550, unk40) == 0x40, "Struct_140446550 layout");
