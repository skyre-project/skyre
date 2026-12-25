// Struct_140d31c90 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d31c90 {
    unsigned char _pad_0[0x38];
    void* unk38;                              // 38
    unsigned char _pad_40[0x2460];
    void* unk24A0;                            // 24A0
    unsigned char _pad_24A8[0x30];
    uint32_t unk24D8;                         // 24D8
    unsigned char _pad_24DC[0x4];
};

static_assert(sizeof(Struct_140d31c90) == 0x24E0, "Struct_140d31c90 layout");
static_assert(offsetof(Struct_140d31c90, unk38) == 0x38, "Struct_140d31c90 layout");
static_assert(offsetof(Struct_140d31c90, unk24A0) == 0x24A0, "Struct_140d31c90 layout");
static_assert(offsetof(Struct_140d31c90, unk24D8) == 0x24D8, "Struct_140d31c90 layout");
