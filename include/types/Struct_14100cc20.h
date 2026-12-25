// Struct_14100cc20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14100cc20 {
    unsigned char _pad_0[0x10];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x3C];
    uint8_t unk50;                            // 50  std::uint8_t
    unsigned char _pad_51[0x2];
    uint8_t unk53;                            // 53  std::uint8_t
    uint8_t unk54;                            // 54  std::uint8_t
    uint8_t unk55;                            // 55  std::uint8_t
    uint8_t unk56;                            // 56  std::uint8_t
    uint8_t unk57;                            // 57  std::uint8_t
    uint8_t unk58;                            // 58  std::uint8_t
    uint8_t unk59;                            // 59  std::uint8_t
    uint8_t unk5A;                            // 5A  std::uint8_t
    uint8_t unk5B;                            // 5B  std::uint8_t
    uint8_t unk5C;                            // 5C  std::uint8_t
    unsigned char _pad_5D[0x1];
    uint8_t unk5E;                            // 5E  std::uint8_t
    unsigned char _pad_5F[0x1];
};

static_assert(sizeof(Struct_14100cc20) == 0x60, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk10) == 0x10, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk50) == 0x50, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk53) == 0x53, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk54) == 0x54, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk55) == 0x55, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk56) == 0x56, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk57) == 0x57, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk58) == 0x58, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk59) == 0x59, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk5A) == 0x5A, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk5B) == 0x5B, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk5C) == 0x5C, "Struct_14100cc20 layout");
static_assert(offsetof(Struct_14100cc20, unk5E) == 0x5E, "Struct_14100cc20 layout");
