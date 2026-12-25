// Struct_1404231a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404231a0 {
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                           // 0C  std::uint32_t
    int64_t unk10;                            // 10  std::int64_t
    unsigned char _pad_18[0x10];
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_1404231a0) == 0x30, "Struct_1404231a0 layout");
static_assert(offsetof(Struct_1404231a0, unk0C) == 0x0C, "Struct_1404231a0 layout");
static_assert(offsetof(Struct_1404231a0, unk10) == 0x10, "Struct_1404231a0 layout");
static_assert(offsetof(Struct_1404231a0, unk28) == 0x28, "Struct_1404231a0 layout");
