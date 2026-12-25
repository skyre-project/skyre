// Struct_140ad84b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ad84b0 {
    unsigned char _pad_0[0x4];
    int32_t unk04;                            // 04  std::int32_t
    unsigned char _pad_8[0xC];
    uint16_t unk14;                           // 14  std::uint16_t
    unsigned char _pad_16[0x1C];
    int16_t unk32;                            // 32  std::int16_t
    uint16_t unk34;                           // 34  std::uint16_t
    unsigned char _pad_36[0x2];
};

static_assert(sizeof(Struct_140ad84b0) == 0x38, "Struct_140ad84b0 layout");
static_assert(offsetof(Struct_140ad84b0, unk04) == 0x04, "Struct_140ad84b0 layout");
static_assert(offsetof(Struct_140ad84b0, unk14) == 0x14, "Struct_140ad84b0 layout");
static_assert(offsetof(Struct_140ad84b0, unk32) == 0x32, "Struct_140ad84b0 layout");
static_assert(offsetof(Struct_140ad84b0, unk34) == 0x34, "Struct_140ad84b0 layout");
