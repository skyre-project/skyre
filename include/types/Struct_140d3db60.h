// Struct_140d3db60 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 11 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d3db60 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08
    int32_t unk0C;                            // 0C
    uint64_t unk10;                           // 10
    uint32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    char unk28;                               // 28
    unsigned char _pad_29[0x7];
    char unk30;                               // 30
    unsigned char _pad_31[0x1F];
    char unk50;                               // 50
    unsigned char _pad_51[0x1F];
    int32_t unk70;                            // 70
    unsigned char _pad_74[0x4];
    char unk78;                               // 78
    unsigned char _pad_79[0x1F];
    void* unk98;                              // 98
    char unkA0;                               // A0
    unsigned char _pad_A1[0x1F];
    void* unkC0;                              // C0
    char unkC8;                               // C8
    unsigned char _pad_C9[0x7];
};

static_assert(sizeof(Struct_140d3db60) == 0xD0, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unk00) == 0x00, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unk08) == 0x08, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unk0C) == 0x0C, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unk10) == 0x10, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unk18) == 0x18, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unk20) == 0x20, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unk28) == 0x28, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unk30) == 0x30, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unk50) == 0x50, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unk70) == 0x70, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unk78) == 0x78, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unk98) == 0x98, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unkA0) == 0xA0, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unkC0) == 0xC0, "Struct_140d3db60 layout");
static_assert(offsetof(Struct_140d3db60, unkC8) == 0xC8, "Struct_140d3db60 layout");
