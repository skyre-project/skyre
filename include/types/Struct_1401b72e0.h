// Struct_1401b72e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401b72e0 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x2C];
    uint32_t unk34;                           // 34  std::uint32_t
    unsigned char _pad_38[0x138];
    float unk170;                             // 170
    unsigned char _pad_174[0x29];
    uint8_t unk19D;                           // 19D  std::uint8_t
    unsigned char _pad_19E[0x2];
};

static_assert(sizeof(Struct_1401b72e0) == 0x1A0, "Struct_1401b72e0 layout");
static_assert(offsetof(Struct_1401b72e0, unk00) == 0x00, "Struct_1401b72e0 layout");
static_assert(offsetof(Struct_1401b72e0, unk34) == 0x34, "Struct_1401b72e0 layout");
static_assert(offsetof(Struct_1401b72e0, unk170) == 0x170, "Struct_1401b72e0 layout");
static_assert(offsetof(Struct_1401b72e0, unk19D) == 0x19D, "Struct_1401b72e0 layout");
