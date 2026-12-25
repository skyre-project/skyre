// Struct_1404e51f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404e51f0 {
    unsigned char _pad_0[0x8];
    char unk08;                               // 08
    unsigned char _pad_9[0x7];
    void* unk10;                              // 10
    int64_t unk18;                            // 18  std::int64_t
};

static_assert(sizeof(Struct_1404e51f0) == 0x20, "Struct_1404e51f0 layout");
static_assert(offsetof(Struct_1404e51f0, unk08) == 0x08, "Struct_1404e51f0 layout");
static_assert(offsetof(Struct_1404e51f0, unk10) == 0x10, "Struct_1404e51f0 layout");
static_assert(offsetof(Struct_1404e51f0, unk18) == 0x18, "Struct_1404e51f0 layout");
