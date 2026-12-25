// Struct_140ace3f0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ace3f0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x3A];
    char unk42;                               // 42
    unsigned char _pad_43[0xB9];
    int32_t unkFC;                            // FC
};

static_assert(sizeof(Struct_140ace3f0) == 0x100, "Struct_140ace3f0 layout");
static_assert(offsetof(Struct_140ace3f0, unk00) == 0x00, "Struct_140ace3f0 layout");
static_assert(offsetof(Struct_140ace3f0, unk42) == 0x42, "Struct_140ace3f0 layout");
static_assert(offsetof(Struct_140ace3f0, unkFC) == 0xFC, "Struct_140ace3f0 layout");
