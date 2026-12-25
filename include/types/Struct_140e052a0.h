// Struct_140e052a0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e052a0 {
    uint8_t unk00;                            // 00
    unsigned char _pad_1[0x7];
    int32_t unk08;                            // 08
    unsigned char _pad_C[0x4];
    int32_t unk10;                            // 10
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    float unk2C;                              // 2C
    float unk30;                              // 30
    float unk34;                              // 34
};

static_assert(sizeof(Struct_140e052a0) == 0x38, "Struct_140e052a0 layout");
static_assert(offsetof(Struct_140e052a0, unk00) == 0x00, "Struct_140e052a0 layout");
static_assert(offsetof(Struct_140e052a0, unk08) == 0x08, "Struct_140e052a0 layout");
static_assert(offsetof(Struct_140e052a0, unk10) == 0x10, "Struct_140e052a0 layout");
static_assert(offsetof(Struct_140e052a0, unk18) == 0x18, "Struct_140e052a0 layout");
static_assert(offsetof(Struct_140e052a0, unk20) == 0x20, "Struct_140e052a0 layout");
static_assert(offsetof(Struct_140e052a0, unk24) == 0x24, "Struct_140e052a0 layout");
static_assert(offsetof(Struct_140e052a0, unk28) == 0x28, "Struct_140e052a0 layout");
static_assert(offsetof(Struct_140e052a0, unk2C) == 0x2C, "Struct_140e052a0 layout");
static_assert(offsetof(Struct_140e052a0, unk30) == 0x30, "Struct_140e052a0 layout");
static_assert(offsetof(Struct_140e052a0, unk34) == 0x34, "Struct_140e052a0 layout");
