// Struct_140ebb1b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ebb1b0 {
    Struct_140ebb1b0* unk00;                  // 00
    unsigned char _pad_8[0xC0];
    uint32_t unkC8;                           // C8  std::uint32_t
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(Struct_140ebb1b0) == 0xD0, "Struct_140ebb1b0 layout");
static_assert(offsetof(Struct_140ebb1b0, unk00) == 0x00, "Struct_140ebb1b0 layout");
static_assert(offsetof(Struct_140ebb1b0, unkC8) == 0xC8, "Struct_140ebb1b0 layout");
