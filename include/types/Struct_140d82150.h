// Struct_140d82150 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d82150 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    void* unk40;                              // 40
    unsigned char _pad_48[0x30];
    uint8_t unk78;                            // 78
    unsigned char _pad_79[0x7];
};

static_assert(sizeof(Struct_140d82150) == 0x80, "Struct_140d82150 layout");
static_assert(offsetof(Struct_140d82150, unk10) == 0x10, "Struct_140d82150 layout");
static_assert(offsetof(Struct_140d82150, unk18) == 0x18, "Struct_140d82150 layout");
static_assert(offsetof(Struct_140d82150, unk28) == 0x28, "Struct_140d82150 layout");
static_assert(offsetof(Struct_140d82150, unk30) == 0x30, "Struct_140d82150 layout");
static_assert(offsetof(Struct_140d82150, unk40) == 0x40, "Struct_140d82150 layout");
static_assert(offsetof(Struct_140d82150, unk78) == 0x78, "Struct_140d82150 layout");
