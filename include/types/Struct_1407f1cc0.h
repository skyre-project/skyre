// Struct_1407f1cc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407f1cc0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    char unk08;                               // 08
    unsigned char _pad_9[0x3];
    uint32_t unk0C;                           // 0C  std::uint32_t
};

static_assert(sizeof(Struct_1407f1cc0) == 0x10, "Struct_1407f1cc0 layout");
static_assert(offsetof(Struct_1407f1cc0, unk00) == 0x00, "Struct_1407f1cc0 layout");
static_assert(offsetof(Struct_1407f1cc0, unk08) == 0x08, "Struct_1407f1cc0 layout");
static_assert(offsetof(Struct_1407f1cc0, unk0C) == 0x0C, "Struct_1407f1cc0 layout");
