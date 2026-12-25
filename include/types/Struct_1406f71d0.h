// Struct_1406f71d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406f71d0 {
    unsigned char _pad_0[0x198];
    uint32_t unk198;                          // 198  std::uint32_t
    unsigned char _pad_19C[0x208];
    float unk3A4;                             // 3A4
    unsigned char _pad_3A8[0x8];
    float unk3B0;                             // 3B0
    unsigned char _pad_3B4[0x4];
};

static_assert(sizeof(Struct_1406f71d0) == 0x3B8, "Struct_1406f71d0 layout");
static_assert(offsetof(Struct_1406f71d0, unk198) == 0x198, "Struct_1406f71d0 layout");
static_assert(offsetof(Struct_1406f71d0, unk3A4) == 0x3A4, "Struct_1406f71d0 layout");
static_assert(offsetof(Struct_1406f71d0, unk3B0) == 0x3B0, "Struct_1406f71d0 layout");
