// Struct_141191880 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141191880 {
    int64_t unk00;                            // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
    uint64_t unk20;                           // 20
};

static_assert(sizeof(Struct_141191880) == 0x28, "Struct_141191880 layout");
static_assert(offsetof(Struct_141191880, unk00) == 0x00, "Struct_141191880 layout");
static_assert(offsetof(Struct_141191880, unk08) == 0x08, "Struct_141191880 layout");
static_assert(offsetof(Struct_141191880, unk18) == 0x18, "Struct_141191880 layout");
static_assert(offsetof(Struct_141191880, unk20) == 0x20, "Struct_141191880 layout");
