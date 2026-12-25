// Struct_140d30c00 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d30c00 {
    uint64_t unk00;                           // 00
    uint64_t unk08;                           // 08
    unsigned char _pad_10[0x40];
    int64_t unk50;                            // 50
};

static_assert(sizeof(Struct_140d30c00) == 0x58, "Struct_140d30c00 layout");
static_assert(offsetof(Struct_140d30c00, unk00) == 0x00, "Struct_140d30c00 layout");
static_assert(offsetof(Struct_140d30c00, unk08) == 0x08, "Struct_140d30c00 layout");
static_assert(offsetof(Struct_140d30c00, unk50) == 0x50, "Struct_140d30c00 layout");
