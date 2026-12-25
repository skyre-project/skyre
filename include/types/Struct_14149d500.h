// Struct_14149d500 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14149d500 {
    unsigned char _pad_0[0x18];
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    unsigned char _pad_28[0x28];
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(Struct_14149d500) == 0x58, "Struct_14149d500 layout");
static_assert(offsetof(Struct_14149d500, unk18) == 0x18, "Struct_14149d500 layout");
static_assert(offsetof(Struct_14149d500, unk20) == 0x20, "Struct_14149d500 layout");
static_assert(offsetof(Struct_14149d500, unk50) == 0x50, "Struct_14149d500 layout");
