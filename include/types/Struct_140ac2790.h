// Struct_140ac2790 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ac2790 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x4];
    int32_t unk1C;                            // 1C
    unsigned char _pad_20[0x10];
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_140ac2790) == 0x38, "Struct_140ac2790 layout");
static_assert(offsetof(Struct_140ac2790, unk10) == 0x10, "Struct_140ac2790 layout");
static_assert(offsetof(Struct_140ac2790, unk1C) == 0x1C, "Struct_140ac2790 layout");
static_assert(offsetof(Struct_140ac2790, unk30) == 0x30, "Struct_140ac2790 layout");
