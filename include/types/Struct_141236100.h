// Struct_141236100 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141236100 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_141236100) == 0x28, "Struct_141236100 layout");
static_assert(offsetof(Struct_141236100, unk00) == 0x00, "Struct_141236100 layout");
static_assert(offsetof(Struct_141236100, unk10) == 0x10, "Struct_141236100 layout");
static_assert(offsetof(Struct_141236100, unk18) == 0x18, "Struct_141236100 layout");
static_assert(offsetof(Struct_141236100, unk20) == 0x20, "Struct_141236100 layout");
