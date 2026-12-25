// Struct_140d14930 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d14930 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x38];
    void* unk50;                              // 50
    uint64_t unk58;                           // 58
};

static_assert(sizeof(Struct_140d14930) == 0x60, "Struct_140d14930 layout");
static_assert(offsetof(Struct_140d14930, unk10) == 0x10, "Struct_140d14930 layout");
static_assert(offsetof(Struct_140d14930, unk50) == 0x50, "Struct_140d14930 layout");
static_assert(offsetof(Struct_140d14930, unk58) == 0x58, "Struct_140d14930 layout");
