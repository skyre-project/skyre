// Struct_140e42450 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e42450 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    unsigned char _pad_20[0x8];
    int64_t unk28;                            // 28  std::int64_t
    int64_t unk30;                            // 30  std::int64_t
    int64_t unk38;                            // 38  std::int64_t
    int64_t unk40;                            // 40  std::int64_t
};

static_assert(sizeof(Struct_140e42450) == 0x48, "Struct_140e42450 layout");
static_assert(offsetof(Struct_140e42450, unk00) == 0x00, "Struct_140e42450 layout");
static_assert(offsetof(Struct_140e42450, unk08) == 0x08, "Struct_140e42450 layout");
static_assert(offsetof(Struct_140e42450, unk10) == 0x10, "Struct_140e42450 layout");
static_assert(offsetof(Struct_140e42450, unk18) == 0x18, "Struct_140e42450 layout");
static_assert(offsetof(Struct_140e42450, unk28) == 0x28, "Struct_140e42450 layout");
static_assert(offsetof(Struct_140e42450, unk30) == 0x30, "Struct_140e42450 layout");
static_assert(offsetof(Struct_140e42450, unk38) == 0x38, "Struct_140e42450 layout");
static_assert(offsetof(Struct_140e42450, unk40) == 0x40, "Struct_140e42450 layout");
