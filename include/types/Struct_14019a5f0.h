// Struct_14019a5f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14059d9a0;

struct Struct_14019a5f0 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    Struct_14059d9a0* unk08;                  // 08
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_14019a5f0) == 0x18, "Struct_14019a5f0 layout");
static_assert(offsetof(Struct_14019a5f0, unk00) == 0x00, "Struct_14019a5f0 layout");
static_assert(offsetof(Struct_14019a5f0, unk04) == 0x04, "Struct_14019a5f0 layout");
static_assert(offsetof(Struct_14019a5f0, unk08) == 0x08, "Struct_14019a5f0 layout");
static_assert(offsetof(Struct_14019a5f0, unk10) == 0x10, "Struct_14019a5f0 layout");
