// Struct_1404ab410 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404ab410 {
    unsigned char _pad_0[0x10];
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_1404ab410) == 0x30, "Struct_1404ab410 layout");
static_assert(offsetof(Struct_1404ab410, unk10) == 0x10, "Struct_1404ab410 layout");
static_assert(offsetof(Struct_1404ab410, unk20) == 0x20, "Struct_1404ab410 layout");
static_assert(offsetof(Struct_1404ab410, unk28) == 0x28, "Struct_1404ab410 layout");
