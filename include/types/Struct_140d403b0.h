// Struct_140d403b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 24 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d403b0 {
    int32_t refCount;                         // 00  std::int32_t  // src: GUESS (confidence: medium) (format is freed when it reaches zero)
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    void* unk30;                              // 30
    uint32_t unk38;                           // 38  std::uint32_t
    uint16_t unk3C;                           // 3C  std::uint16_t
    uint16_t unk3E;                           // 3E  std::uint16_t
    uint8_t unk40;                            // 40  std::uint8_t
    unsigned char _pad_41[0x1];
    uint16_t presentMask;                     // 42  std::uint16_t  // src: GUESS (confidence: medium) (bits telling which format settings are set)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_140d403b0) == 0x48, "Struct_140d403b0 layout");
static_assert(offsetof(Struct_140d403b0, refCount) == 0x00, "Struct_140d403b0 layout");
static_assert(offsetof(Struct_140d403b0, unk08) == 0x08, "Struct_140d403b0 layout");
static_assert(offsetof(Struct_140d403b0, unk18) == 0x18, "Struct_140d403b0 layout");
static_assert(offsetof(Struct_140d403b0, unk28) == 0x28, "Struct_140d403b0 layout");
static_assert(offsetof(Struct_140d403b0, unk30) == 0x30, "Struct_140d403b0 layout");
static_assert(offsetof(Struct_140d403b0, unk38) == 0x38, "Struct_140d403b0 layout");
static_assert(offsetof(Struct_140d403b0, unk3C) == 0x3C, "Struct_140d403b0 layout");
static_assert(offsetof(Struct_140d403b0, unk3E) == 0x3E, "Struct_140d403b0 layout");
static_assert(offsetof(Struct_140d403b0, unk40) == 0x40, "Struct_140d403b0 layout");
static_assert(offsetof(Struct_140d403b0, presentMask) == 0x42, "Struct_140d403b0 layout");
