// Struct_14041edd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14041edd0 {
    unsigned char _pad_0[0x2C];
    float unk2C;                              // 2C
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    float unk3C;                              // 3C
    float unk40;                              // 40
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_14041edd0) == 0x48, "Struct_14041edd0 layout");
static_assert(offsetof(Struct_14041edd0, unk2C) == 0x2C, "Struct_14041edd0 layout");
static_assert(offsetof(Struct_14041edd0, unk30) == 0x30, "Struct_14041edd0 layout");
static_assert(offsetof(Struct_14041edd0, unk34) == 0x34, "Struct_14041edd0 layout");
static_assert(offsetof(Struct_14041edd0, unk38) == 0x38, "Struct_14041edd0 layout");
static_assert(offsetof(Struct_14041edd0, unk3C) == 0x3C, "Struct_14041edd0 layout");
static_assert(offsetof(Struct_14041edd0, unk40) == 0x40, "Struct_14041edd0 layout");
