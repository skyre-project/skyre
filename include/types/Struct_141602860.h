// Struct_141602860 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141602860 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x60];
    void* unk80;                              // 80
};

static_assert(sizeof(Struct_141602860) == 0x88, "Struct_141602860 layout");
static_assert(offsetof(Struct_141602860, unk00) == 0x00, "Struct_141602860 layout");
static_assert(offsetof(Struct_141602860, unk18) == 0x18, "Struct_141602860 layout");
static_assert(offsetof(Struct_141602860, unk80) == 0x80, "Struct_141602860 layout");
