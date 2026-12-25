// Struct_140bbeab0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bbeab0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    uint64_t unk18;                           // 18  std::uint64_t
};

static_assert(sizeof(Struct_140bbeab0) == 0x20, "Struct_140bbeab0 layout");
static_assert(offsetof(Struct_140bbeab0, unk00) == 0x00, "Struct_140bbeab0 layout");
static_assert(offsetof(Struct_140bbeab0, unk18) == 0x18, "Struct_140bbeab0 layout");
