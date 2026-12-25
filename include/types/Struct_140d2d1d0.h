// Struct_140d2d1d0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d2d1d0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    int64_t unk10;                            // 10
    int32_t unk18;                            // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140d2d1d0) == 0x20, "Struct_140d2d1d0 layout");
static_assert(offsetof(Struct_140d2d1d0, unk00) == 0x00, "Struct_140d2d1d0 layout");
static_assert(offsetof(Struct_140d2d1d0, unk10) == 0x10, "Struct_140d2d1d0 layout");
static_assert(offsetof(Struct_140d2d1d0, unk18) == 0x18, "Struct_140d2d1d0 layout");
