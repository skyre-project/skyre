// Struct_140117b60 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140117b60 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
};

static_assert(sizeof(Struct_140117b60) == 0x18, "Struct_140117b60 layout");
static_assert(offsetof(Struct_140117b60, unk00) == 0x00, "Struct_140117b60 layout");
static_assert(offsetof(Struct_140117b60, unk08) == 0x08, "Struct_140117b60 layout");
static_assert(offsetof(Struct_140117b60, unk10) == 0x10, "Struct_140117b60 layout");
