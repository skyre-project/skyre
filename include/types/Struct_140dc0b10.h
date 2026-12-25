// Struct_140dc0b10 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140dc0b10 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    int64_t unk18;                            // 18
    unsigned char _pad_20[0x18];
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0xB4];
    int64_t unkF0;                            // F0
};

static_assert(sizeof(Struct_140dc0b10) == 0xF8, "Struct_140dc0b10 layout");
static_assert(offsetof(Struct_140dc0b10, unk10) == 0x10, "Struct_140dc0b10 layout");
static_assert(offsetof(Struct_140dc0b10, unk18) == 0x18, "Struct_140dc0b10 layout");
static_assert(offsetof(Struct_140dc0b10, unk38) == 0x38, "Struct_140dc0b10 layout");
static_assert(offsetof(Struct_140dc0b10, unkF0) == 0xF0, "Struct_140dc0b10 layout");
