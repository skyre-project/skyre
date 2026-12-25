// Struct_140d6bc40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d6bc40 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0x18];
    void* unk30;                              // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140d6bc40) == 0x40, "Struct_140d6bc40 layout");
static_assert(offsetof(Struct_140d6bc40, unk08) == 0x08, "Struct_140d6bc40 layout");
static_assert(offsetof(Struct_140d6bc40, unk10) == 0x10, "Struct_140d6bc40 layout");
static_assert(offsetof(Struct_140d6bc40, unk30) == 0x30, "Struct_140d6bc40 layout");
static_assert(offsetof(Struct_140d6bc40, unk38) == 0x38, "Struct_140d6bc40 layout");
