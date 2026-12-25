// Struct_140d5a340 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 6 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d5a340 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    int32_t unk10;                            // 10
    unsigned char _pad_14[0x4];
    int64_t unk18;                            // 18
    uint32_t unk20;                           // 20
    unsigned char _pad_24[0x4];
    uint8_t unk28;                            // 28
    unsigned char _pad_29[0x7];
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_140d5a340) == 0x38, "Struct_140d5a340 layout");
static_assert(offsetof(Struct_140d5a340, unk00) == 0x00, "Struct_140d5a340 layout");
static_assert(offsetof(Struct_140d5a340, unk08) == 0x08, "Struct_140d5a340 layout");
static_assert(offsetof(Struct_140d5a340, unk10) == 0x10, "Struct_140d5a340 layout");
static_assert(offsetof(Struct_140d5a340, unk18) == 0x18, "Struct_140d5a340 layout");
static_assert(offsetof(Struct_140d5a340, unk20) == 0x20, "Struct_140d5a340 layout");
static_assert(offsetof(Struct_140d5a340, unk28) == 0x28, "Struct_140d5a340 layout");
static_assert(offsetof(Struct_140d5a340, unk30) == 0x30, "Struct_140d5a340 layout");
