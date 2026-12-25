// Struct_140629280 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140629280 {
    unsigned char _pad_0[0x8];
    int64_t unk08;                            // 08  std::int64_t
    unsigned char _pad_10[0x24];
    uint32_t unk34;                           // 34  std::uint32_t
    unsigned char _pad_38[0x2C];
    uint8_t unk64;                            // 64  std::uint8_t
    unsigned char _pad_65[0x4];
    uint8_t unk69;                            // 69  std::uint8_t
    unsigned char _pad_6A[0x6];
};

static_assert(sizeof(Struct_140629280) == 0x70, "Struct_140629280 layout");
static_assert(offsetof(Struct_140629280, unk08) == 0x08, "Struct_140629280 layout");
static_assert(offsetof(Struct_140629280, unk34) == 0x34, "Struct_140629280 layout");
static_assert(offsetof(Struct_140629280, unk64) == 0x64, "Struct_140629280 layout");
static_assert(offsetof(Struct_140629280, unk69) == 0x69, "Struct_140629280 layout");
