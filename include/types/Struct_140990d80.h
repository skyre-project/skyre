// Struct_140990d80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140990d80 {
    unsigned char _pad_0[0x50];
    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0xC];
    uint8_t unk60;                            // 60  std::uint8_t
    char unk61;                               // 61
    unsigned char _pad_62[0x6];
};

static_assert(sizeof(Struct_140990d80) == 0x68, "Struct_140990d80 layout");
static_assert(offsetof(Struct_140990d80, unk50) == 0x50, "Struct_140990d80 layout");
static_assert(offsetof(Struct_140990d80, unk60) == 0x60, "Struct_140990d80 layout");
static_assert(offsetof(Struct_140990d80, unk61) == 0x61, "Struct_140990d80 layout");
