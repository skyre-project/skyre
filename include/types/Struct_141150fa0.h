// Struct_141150fa0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141150fa0 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08
    int32_t unk0C;                            // 0C
    unsigned char _pad_10[0x10];
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_141150fa0) == 0x28, "Struct_141150fa0 layout");
static_assert(offsetof(Struct_141150fa0, unk00) == 0x00, "Struct_141150fa0 layout");
static_assert(offsetof(Struct_141150fa0, unk08) == 0x08, "Struct_141150fa0 layout");
static_assert(offsetof(Struct_141150fa0, unk0C) == 0x0C, "Struct_141150fa0 layout");
static_assert(offsetof(Struct_141150fa0, unk20) == 0x20, "Struct_141150fa0 layout");
