// Struct_140d3e830 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d3e830 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10
    uint64_t unk18;                           // 18
    uint64_t unk20;                           // 20
    void* unk28;                              // 28
    uint32_t unk30;                           // 30
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140d3e830) == 0x38, "Struct_140d3e830 layout");
static_assert(offsetof(Struct_140d3e830, unk00) == 0x00, "Struct_140d3e830 layout");
static_assert(offsetof(Struct_140d3e830, unk08) == 0x08, "Struct_140d3e830 layout");
static_assert(offsetof(Struct_140d3e830, unk10) == 0x10, "Struct_140d3e830 layout");
static_assert(offsetof(Struct_140d3e830, unk18) == 0x18, "Struct_140d3e830 layout");
static_assert(offsetof(Struct_140d3e830, unk20) == 0x20, "Struct_140d3e830 layout");
static_assert(offsetof(Struct_140d3e830, unk28) == 0x28, "Struct_140d3e830 layout");
static_assert(offsetof(Struct_140d3e830, unk30) == 0x30, "Struct_140d3e830 layout");
