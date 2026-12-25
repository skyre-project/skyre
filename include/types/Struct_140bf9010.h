// Struct_140bf9010 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140bf9010 {
    unsigned char _pad_0[0x28];
    void* unk28;                              // 28
    unsigned char _pad_30[0x98];
    int32_t unkC8;                            // C8
    unsigned char _pad_CC[0x8C];
    int8_t unk158;                            // 158
    unsigned char _pad_159[0x7];
};

static_assert(sizeof(Struct_140bf9010) == 0x160, "Struct_140bf9010 layout");
static_assert(offsetof(Struct_140bf9010, unk28) == 0x28, "Struct_140bf9010 layout");
static_assert(offsetof(Struct_140bf9010, unkC8) == 0xC8, "Struct_140bf9010 layout");
static_assert(offsetof(Struct_140bf9010, unk158) == 0x158, "Struct_140bf9010 layout");
