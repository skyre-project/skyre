// Struct_140cfca50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cfca50 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    char unk20;                               // 20
    unsigned char _pad_21[0x7];
    int64_t unk28;                            // 28  std::int64_t
};

static_assert(sizeof(Struct_140cfca50) == 0x30, "Struct_140cfca50 layout");
static_assert(offsetof(Struct_140cfca50, unk00) == 0x00, "Struct_140cfca50 layout");
static_assert(offsetof(Struct_140cfca50, unk08) == 0x08, "Struct_140cfca50 layout");
static_assert(offsetof(Struct_140cfca50, unk10) == 0x10, "Struct_140cfca50 layout");
static_assert(offsetof(Struct_140cfca50, unk18) == 0x18, "Struct_140cfca50 layout");
static_assert(offsetof(Struct_140cfca50, unk20) == 0x20, "Struct_140cfca50 layout");
static_assert(offsetof(Struct_140cfca50, unk28) == 0x28, "Struct_140cfca50 layout");
