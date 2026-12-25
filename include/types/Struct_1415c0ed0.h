// Struct_1415c0ed0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415c0ed0 {
    int64_t unk00;                            // 00  std::int64_t
    Struct_1415c0ed0* unk08;                  // 08
    int64_t unk10;                            // 10  std::int64_t
    unsigned char _pad_18[0x1];
    char unk19;                               // 19
    unsigned char _pad_1A[0x6];
    int64_t unk20;                            // 20  std::int64_t
};

static_assert(sizeof(Struct_1415c0ed0) == 0x28, "Struct_1415c0ed0 layout");
static_assert(offsetof(Struct_1415c0ed0, unk00) == 0x00, "Struct_1415c0ed0 layout");
static_assert(offsetof(Struct_1415c0ed0, unk08) == 0x08, "Struct_1415c0ed0 layout");
static_assert(offsetof(Struct_1415c0ed0, unk10) == 0x10, "Struct_1415c0ed0 layout");
static_assert(offsetof(Struct_1415c0ed0, unk19) == 0x19, "Struct_1415c0ed0 layout");
static_assert(offsetof(Struct_1415c0ed0, unk20) == 0x20, "Struct_1415c0ed0 layout");
