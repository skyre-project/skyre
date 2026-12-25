// Struct_140ea29b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ea29b0 {
    unsigned char _pad_0[0x14];
    uint32_t unk14;                           // 14
    unsigned char _pad_18[0x4];
    uint32_t unk1C;                           // 1C
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_140ea29b0) == 0x28, "Struct_140ea29b0 layout");
static_assert(offsetof(Struct_140ea29b0, unk14) == 0x14, "Struct_140ea29b0 layout");
static_assert(offsetof(Struct_140ea29b0, unk1C) == 0x1C, "Struct_140ea29b0 layout");
static_assert(offsetof(Struct_140ea29b0, unk20) == 0x20, "Struct_140ea29b0 layout");
