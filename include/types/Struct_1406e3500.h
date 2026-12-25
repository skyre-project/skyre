// Struct_1406e3500 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406e3500 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
};

static_assert(sizeof(Struct_1406e3500) == 0x20, "Struct_1406e3500 layout");
static_assert(offsetof(Struct_1406e3500, unk10) == 0x10, "Struct_1406e3500 layout");
static_assert(offsetof(Struct_1406e3500, unk18) == 0x18, "Struct_1406e3500 layout");
