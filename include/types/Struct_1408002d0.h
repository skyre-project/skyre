// Struct_1408002d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408002d0 {
    unsigned char _pad_0[0x20];
    int8_t unk20;                             // 20  std::int8_t
    unsigned char _pad_21[0x7];
    char unk28;                               // 28
    unsigned char _pad_29[0x3];
    uint32_t unk2C;                           // 2C  std::uint32_t
};

static_assert(sizeof(Struct_1408002d0) == 0x30, "Struct_1408002d0 layout");
static_assert(offsetof(Struct_1408002d0, unk20) == 0x20, "Struct_1408002d0 layout");
static_assert(offsetof(Struct_1408002d0, unk28) == 0x28, "Struct_1408002d0 layout");
static_assert(offsetof(Struct_1408002d0, unk2C) == 0x2C, "Struct_1408002d0 layout");
