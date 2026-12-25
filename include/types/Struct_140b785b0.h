// Struct_140b785b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b785b0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x50];
    void* unk70;                              // 70
    int32_t unk78;                            // 78
    int32_t unk7C;                            // 7C
};

static_assert(sizeof(Struct_140b785b0) == 0x80, "Struct_140b785b0 layout");
static_assert(offsetof(Struct_140b785b0, unk18) == 0x18, "Struct_140b785b0 layout");
static_assert(offsetof(Struct_140b785b0, unk70) == 0x70, "Struct_140b785b0 layout");
static_assert(offsetof(Struct_140b785b0, unk78) == 0x78, "Struct_140b785b0 layout");
static_assert(offsetof(Struct_140b785b0, unk7C) == 0x7C, "Struct_140b785b0 layout");
