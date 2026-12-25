// Struct_140b8ac70 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b8ac70 {
    unsigned char _pad_0[0x160];
    char unk160;                              // 160
    unsigned char _pad_161[0xCB];
    float unk22C;                             // 22C
    unsigned char _pad_230[0x68];
    uint16_t unk298;                          // 298
    unsigned char _pad_29A[0x6];
};

static_assert(sizeof(Struct_140b8ac70) == 0x2A0, "Struct_140b8ac70 layout");
static_assert(offsetof(Struct_140b8ac70, unk160) == 0x160, "Struct_140b8ac70 layout");
static_assert(offsetof(Struct_140b8ac70, unk22C) == 0x22C, "Struct_140b8ac70 layout");
static_assert(offsetof(Struct_140b8ac70, unk298) == 0x298, "Struct_140b8ac70 layout");
