// Struct_140872ae0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140872ae0 {
    unsigned char _pad_0[0x168];
    int32_t unk168;                           // 168  std::int32_t
    unsigned char _pad_16C[0x4];
    void* unk170;                             // 170
    unsigned char _pad_178[0x18];
    uint32_t unk190;                          // 190  std::uint32_t
    unsigned char _pad_194[0x4];
};

static_assert(sizeof(Struct_140872ae0) == 0x198, "Struct_140872ae0 layout");
static_assert(offsetof(Struct_140872ae0, unk168) == 0x168, "Struct_140872ae0 layout");
static_assert(offsetof(Struct_140872ae0, unk170) == 0x170, "Struct_140872ae0 layout");
static_assert(offsetof(Struct_140872ae0, unk190) == 0x190, "Struct_140872ae0 layout");
