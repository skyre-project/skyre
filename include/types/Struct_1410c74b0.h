// Struct_1410c74b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410c74b0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_1410c74b0) == 0x38, "Struct_1410c74b0 layout");
static_assert(offsetof(Struct_1410c74b0, unk18) == 0x18, "Struct_1410c74b0 layout");
static_assert(offsetof(Struct_1410c74b0, unk28) == 0x28, "Struct_1410c74b0 layout");
static_assert(offsetof(Struct_1410c74b0, unk30) == 0x30, "Struct_1410c74b0 layout");
