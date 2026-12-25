// Struct_14089b400 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14089b400 {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0x30];
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_14089b400) == 0x58, "Struct_14089b400 layout");
static_assert(offsetof(Struct_14089b400, unk00) == 0x00, "Struct_14089b400 layout");
static_assert(offsetof(Struct_14089b400, unk10) == 0x10, "Struct_14089b400 layout");
static_assert(offsetof(Struct_14089b400, unk18) == 0x18, "Struct_14089b400 layout");
static_assert(offsetof(Struct_14089b400, unk50) == 0x50, "Struct_14089b400 layout");
