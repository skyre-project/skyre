// Struct_140d1e1b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d1e1b0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    uint64_t unk20;                           // 20
    unsigned char _pad_28[0x10];
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140d1e1b0) == 0x40, "Struct_140d1e1b0 layout");
static_assert(offsetof(Struct_140d1e1b0, unk10) == 0x10, "Struct_140d1e1b0 layout");
static_assert(offsetof(Struct_140d1e1b0, unk20) == 0x20, "Struct_140d1e1b0 layout");
static_assert(offsetof(Struct_140d1e1b0, unk38) == 0x38, "Struct_140d1e1b0 layout");
