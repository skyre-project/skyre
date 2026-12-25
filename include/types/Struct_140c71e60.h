// Struct_140c71e60 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c71e60 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08
    int32_t unk0C;                            // 0C
    int32_t unk10;                            // 10
    unsigned char _pad_14[0x14];
    void* unk28;                              // 28
    int32_t unk30;                            // 30
    unsigned char _pad_34[0x1C];
    void* unk50;                              // 50
    int32_t unk58;                            // 58
    unsigned char _pad_5C[0x4];
};

static_assert(sizeof(Struct_140c71e60) == 0x60, "Struct_140c71e60 layout");
static_assert(offsetof(Struct_140c71e60, unk00) == 0x00, "Struct_140c71e60 layout");
static_assert(offsetof(Struct_140c71e60, unk08) == 0x08, "Struct_140c71e60 layout");
static_assert(offsetof(Struct_140c71e60, unk0C) == 0x0C, "Struct_140c71e60 layout");
static_assert(offsetof(Struct_140c71e60, unk10) == 0x10, "Struct_140c71e60 layout");
static_assert(offsetof(Struct_140c71e60, unk28) == 0x28, "Struct_140c71e60 layout");
static_assert(offsetof(Struct_140c71e60, unk30) == 0x30, "Struct_140c71e60 layout");
static_assert(offsetof(Struct_140c71e60, unk50) == 0x50, "Struct_140c71e60 layout");
static_assert(offsetof(Struct_140c71e60, unk58) == 0x58, "Struct_140c71e60 layout");
