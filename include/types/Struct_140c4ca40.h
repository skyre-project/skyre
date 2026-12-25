// Struct_140c4ca40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140c4ca40 {
    uint8_t unk00;                            // 00  std::uint8_t
    uint8_t unk01;                            // 01  std::uint8_t
    uint8_t unk02;                            // 02  std::uint8_t
    uint8_t unk03;                            // 03  std::uint8_t
    unsigned char _pad_4[0x4];
};

static_assert(sizeof(Struct_140c4ca40) == 0x8, "Struct_140c4ca40 layout");
static_assert(offsetof(Struct_140c4ca40, unk00) == 0x00, "Struct_140c4ca40 layout");
static_assert(offsetof(Struct_140c4ca40, unk01) == 0x01, "Struct_140c4ca40 layout");
static_assert(offsetof(Struct_140c4ca40, unk02) == 0x02, "Struct_140c4ca40 layout");
static_assert(offsetof(Struct_140c4ca40, unk03) == 0x03, "Struct_140c4ca40 layout");
