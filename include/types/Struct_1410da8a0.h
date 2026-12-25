// Struct_1410da8a0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1410da8a0 {
    unsigned char _pad_0[0x40];
    void* unk40;                              // 40
    int32_t unk48;                            // 48
    unsigned char _pad_4C[0x8C];
    void* unkD8;                              // D8
    unsigned char _pad_E0[0x88];
    char unk168;                              // 168
    unsigned char _pad_169[0x7];
};

static_assert(sizeof(Struct_1410da8a0) == 0x170, "Struct_1410da8a0 layout");
static_assert(offsetof(Struct_1410da8a0, unk40) == 0x40, "Struct_1410da8a0 layout");
static_assert(offsetof(Struct_1410da8a0, unk48) == 0x48, "Struct_1410da8a0 layout");
static_assert(offsetof(Struct_1410da8a0, unkD8) == 0xD8, "Struct_1410da8a0 layout");
static_assert(offsetof(Struct_1410da8a0, unk168) == 0x168, "Struct_1410da8a0 layout");
