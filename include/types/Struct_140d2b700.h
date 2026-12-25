// Struct_140d2b700 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d2b700 {
    unsigned char _pad_0[0x10];
    int64_t unk10;                            // 10
    int64_t unk18;                            // 18
    unsigned char _pad_20[0x18];
    uint32_t unk38;                           // 38
    unsigned char _pad_3C[0xAC];
    void* unkE8;                              // E8
    void* unkF0;                              // F0
};

static_assert(sizeof(Struct_140d2b700) == 0xF8, "Struct_140d2b700 layout");
static_assert(offsetof(Struct_140d2b700, unk10) == 0x10, "Struct_140d2b700 layout");
static_assert(offsetof(Struct_140d2b700, unk18) == 0x18, "Struct_140d2b700 layout");
static_assert(offsetof(Struct_140d2b700, unk38) == 0x38, "Struct_140d2b700 layout");
static_assert(offsetof(Struct_140d2b700, unkE8) == 0xE8, "Struct_140d2b700 layout");
static_assert(offsetof(Struct_140d2b700, unkF0) == 0xF0, "Struct_140d2b700 layout");
