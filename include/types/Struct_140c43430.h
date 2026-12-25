// Struct_140c43430 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c43430 {
    unsigned char _pad_0[0x4];
    int32_t unk04;                            // 04
    int32_t unk08;                            // 08
    uint32_t unk0C;                           // 0C
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_140c43430) == 0x28, "Struct_140c43430 layout");
static_assert(offsetof(Struct_140c43430, unk04) == 0x04, "Struct_140c43430 layout");
static_assert(offsetof(Struct_140c43430, unk08) == 0x08, "Struct_140c43430 layout");
static_assert(offsetof(Struct_140c43430, unk0C) == 0x0C, "Struct_140c43430 layout");
static_assert(offsetof(Struct_140c43430, unk10) == 0x10, "Struct_140c43430 layout");
static_assert(offsetof(Struct_140c43430, unk18) == 0x18, "Struct_140c43430 layout");
static_assert(offsetof(Struct_140c43430, unk20) == 0x20, "Struct_140c43430 layout");
