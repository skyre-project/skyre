// Struct_140b1ecb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 10 functions, 26 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140b1ecb0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    unsigned char _pad_40[0x18];
    void* unk58;                              // 58
    unsigned char _pad_60[0x10];
    void* unk70;                              // 70
};

static_assert(sizeof(Struct_140b1ecb0) == 0x78, "Struct_140b1ecb0 layout");
static_assert(offsetof(Struct_140b1ecb0, unk00) == 0x00, "Struct_140b1ecb0 layout");
static_assert(offsetof(Struct_140b1ecb0, unk18) == 0x18, "Struct_140b1ecb0 layout");
static_assert(offsetof(Struct_140b1ecb0, unk20) == 0x20, "Struct_140b1ecb0 layout");
static_assert(offsetof(Struct_140b1ecb0, unk28) == 0x28, "Struct_140b1ecb0 layout");
static_assert(offsetof(Struct_140b1ecb0, unk38) == 0x38, "Struct_140b1ecb0 layout");
static_assert(offsetof(Struct_140b1ecb0, unk58) == 0x58, "Struct_140b1ecb0 layout");
static_assert(offsetof(Struct_140b1ecb0, unk70) == 0x70, "Struct_140b1ecb0 layout");
