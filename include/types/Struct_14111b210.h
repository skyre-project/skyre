// Struct_14111b210 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14111b210 {
    unsigned char _pad_0[0x8];
    float unk08;                              // 08
    float unk0C;                              // 0C
    unsigned char _pad_10[0x10];
    float unk20;                              // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_14111b210) == 0x28, "Struct_14111b210 layout");
static_assert(offsetof(Struct_14111b210, unk08) == 0x08, "Struct_14111b210 layout");
static_assert(offsetof(Struct_14111b210, unk0C) == 0x0C, "Struct_14111b210 layout");
static_assert(offsetof(Struct_14111b210, unk20) == 0x20, "Struct_14111b210 layout");
