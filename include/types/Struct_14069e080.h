// Struct_14069e080 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 28 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14069e080 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x78];
    uint8_t unk80;                            // 80  std::uint8_t
    unsigned char _pad_81[0x57];
    void* unkD8;                              // D8
};

static_assert(sizeof(Struct_14069e080) == 0xE0, "Struct_14069e080 layout");
static_assert(offsetof(Struct_14069e080, unk00) == 0x00, "Struct_14069e080 layout");
static_assert(offsetof(Struct_14069e080, unk80) == 0x80, "Struct_14069e080 layout");
static_assert(offsetof(Struct_14069e080, unkD8) == 0xD8, "Struct_14069e080 layout");
