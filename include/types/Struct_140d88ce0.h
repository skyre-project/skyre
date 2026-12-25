// Struct_140d88ce0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d88ce0 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    unsigned char _pad_38[0x38];
    int64_t unk70;                            // 70
};

static_assert(sizeof(Struct_140d88ce0) == 0x78, "Struct_140d88ce0 layout");
static_assert(offsetof(Struct_140d88ce0, unk20) == 0x20, "Struct_140d88ce0 layout");
static_assert(offsetof(Struct_140d88ce0, unk30) == 0x30, "Struct_140d88ce0 layout");
static_assert(offsetof(Struct_140d88ce0, unk70) == 0x70, "Struct_140d88ce0 layout");
