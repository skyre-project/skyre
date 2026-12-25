// Struct_1404e4cf0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404e4cf0 {
    float unk00;                              // 00
    unsigned char _pad_4[0x4];
    char unk08;                               // 08
    unsigned char _pad_9[0x7];
    void* unk10;                              // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    float unk28;                              // 28
    float unk2C;                              // 2C
    float unk30;                              // 30
    unsigned char _pad_34[0xC];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_1404e4cf0) == 0x48, "Struct_1404e4cf0 layout");
static_assert(offsetof(Struct_1404e4cf0, unk00) == 0x00, "Struct_1404e4cf0 layout");
static_assert(offsetof(Struct_1404e4cf0, unk08) == 0x08, "Struct_1404e4cf0 layout");
static_assert(offsetof(Struct_1404e4cf0, unk10) == 0x10, "Struct_1404e4cf0 layout");
static_assert(offsetof(Struct_1404e4cf0, unk18) == 0x18, "Struct_1404e4cf0 layout");
static_assert(offsetof(Struct_1404e4cf0, unk28) == 0x28, "Struct_1404e4cf0 layout");
static_assert(offsetof(Struct_1404e4cf0, unk2C) == 0x2C, "Struct_1404e4cf0 layout");
static_assert(offsetof(Struct_1404e4cf0, unk30) == 0x30, "Struct_1404e4cf0 layout");
static_assert(offsetof(Struct_1404e4cf0, unk40) == 0x40, "Struct_1404e4cf0 layout");
