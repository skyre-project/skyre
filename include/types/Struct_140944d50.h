// Struct_140944d50 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140944d50 {
    unsigned char _pad_0[0x228];
    void* unk228;                             // 228
    void* unk230;                             // 230
    unsigned char _pad_238[0xE0];
    void* unk318;                             // 318
};

static_assert(sizeof(Struct_140944d50) == 0x320, "Struct_140944d50 layout");
static_assert(offsetof(Struct_140944d50, unk228) == 0x228, "Struct_140944d50 layout");
static_assert(offsetof(Struct_140944d50, unk230) == 0x230, "Struct_140944d50 layout");
static_assert(offsetof(Struct_140944d50, unk318) == 0x318, "Struct_140944d50 layout");
