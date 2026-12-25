// Struct_140b2bee0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b2bee0 {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40
    int32_t unk48;                            // 48
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_140b2bee0) == 0x50, "Struct_140b2bee0 layout");
static_assert(offsetof(Struct_140b2bee0, unk30) == 0x30, "Struct_140b2bee0 layout");
static_assert(offsetof(Struct_140b2bee0, unk38) == 0x38, "Struct_140b2bee0 layout");
static_assert(offsetof(Struct_140b2bee0, unk40) == 0x40, "Struct_140b2bee0 layout");
static_assert(offsetof(Struct_140b2bee0, unk48) == 0x48, "Struct_140b2bee0 layout");
