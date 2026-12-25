// Struct_140d3f930 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 8 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d3f930 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10
    uint32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    uint8_t unk28;                            // 28
    unsigned char _pad_29[0x27];
    uint8_t unk50;                            // 50
    unsigned char _pad_51[0x1F];
    uint32_t unk70;                           // 70
    unsigned char _pad_74[0x24];
    void* unk98;                              // 98
    unsigned char _pad_A0[0x20];
    void* unkC0;                              // C0
};

static_assert(sizeof(Struct_140d3f930) == 0xC8, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk00) == 0x00, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk08) == 0x08, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk10) == 0x10, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk18) == 0x18, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk20) == 0x20, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk28) == 0x28, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk50) == 0x50, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk70) == 0x70, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk98) == 0x98, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unkC0) == 0xC0, "Struct_140d3f930 layout");
