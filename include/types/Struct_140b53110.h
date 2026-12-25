// Struct_140b53110 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b53110 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x148];
    char unk160;                              // 160
    unsigned char _pad_161[0xCB];
    float unk22C;                             // 22C
    unsigned char _pad_230[0x68];
    uint16_t unk298;                          // 298
    unsigned char _pad_29A[0x6];
};

static_assert(sizeof(Struct_140b53110) == 0x2A0, "Struct_140b53110 layout");
static_assert(offsetof(Struct_140b53110, unk10) == 0x10, "Struct_140b53110 layout");
static_assert(offsetof(Struct_140b53110, unk160) == 0x160, "Struct_140b53110 layout");
static_assert(offsetof(Struct_140b53110, unk22C) == 0x22C, "Struct_140b53110 layout");
static_assert(offsetof(Struct_140b53110, unk298) == 0x298, "Struct_140b53110 layout");
