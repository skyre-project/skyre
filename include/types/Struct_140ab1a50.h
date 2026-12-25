// Struct_140ab1a50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ab1a50 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    uint8_t unk18;                            // 18  std::uint8_t
    unsigned char _pad_19[0x5];
    uint16_t unk1E;                           // 1E  std::uint16_t
};

static_assert(sizeof(Struct_140ab1a50) == 0x20, "Struct_140ab1a50 layout");
static_assert(offsetof(Struct_140ab1a50, unk00) == 0x00, "Struct_140ab1a50 layout");
static_assert(offsetof(Struct_140ab1a50, unk18) == 0x18, "Struct_140ab1a50 layout");
static_assert(offsetof(Struct_140ab1a50, unk1E) == 0x1E, "Struct_140ab1a50 layout");
