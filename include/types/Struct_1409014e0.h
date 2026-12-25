// Struct_1409014e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 7 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1409014e0 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    unsigned char _pad_18[0x10];
    double unk28;                             // 28
    unsigned char _pad_30[0x10];
    char unk40;                               // 40
    unsigned char _pad_41[0x7];
};

static_assert(sizeof(Struct_1409014e0) == 0x48, "Struct_1409014e0 layout");
static_assert(offsetof(Struct_1409014e0, unk08) == 0x08, "Struct_1409014e0 layout");
static_assert(offsetof(Struct_1409014e0, unk10) == 0x10, "Struct_1409014e0 layout");
static_assert(offsetof(Struct_1409014e0, unk28) == 0x28, "Struct_1409014e0 layout");
static_assert(offsetof(Struct_1409014e0, unk40) == 0x40, "Struct_1409014e0 layout");
