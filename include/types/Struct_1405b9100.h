// Struct_1405b9100 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405b9100 {
    uint8_t unk00;                            // 00  std::uint8_t
    uint8_t unk01;                            // 01  std::uint8_t
    unsigned char _pad_2[0x6];
};

static_assert(sizeof(Struct_1405b9100) == 0x8, "Struct_1405b9100 layout");
static_assert(offsetof(Struct_1405b9100, unk00) == 0x00, "Struct_1405b9100 layout");
static_assert(offsetof(Struct_1405b9100, unk01) == 0x01, "Struct_1405b9100 layout");
