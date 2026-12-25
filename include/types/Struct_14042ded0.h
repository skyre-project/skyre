// Struct_14042ded0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14042ded0 {
    unsigned char _pad_0[0xC];
    int32_t unk0C;                            // 0C  std::int32_t
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_14042ded0) == 0x28, "Struct_14042ded0 layout");
static_assert(offsetof(Struct_14042ded0, unk0C) == 0x0C, "Struct_14042ded0 layout");
static_assert(offsetof(Struct_14042ded0, unk10) == 0x10, "Struct_14042ded0 layout");
static_assert(offsetof(Struct_14042ded0, unk20) == 0x20, "Struct_14042ded0 layout");
