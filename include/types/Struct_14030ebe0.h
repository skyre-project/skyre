// Struct_14030ebe0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14030ebe0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0xC];
    Struct_14030ebe0* unk10;                  // 10
};

static_assert(sizeof(Struct_14030ebe0) == 0x18, "Struct_14030ebe0 layout");
static_assert(offsetof(Struct_14030ebe0, unk00) == 0x00, "Struct_14030ebe0 layout");
static_assert(offsetof(Struct_14030ebe0, unk10) == 0x10, "Struct_14030ebe0 layout");
