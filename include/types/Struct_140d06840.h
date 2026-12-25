// Struct_140d06840 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d06840 {
    unsigned char _pad_0[0x10];
    int32_t unk10;                            // 10
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    uint16_t unk28;                           // 28
    uint16_t unk2A;                           // 2A
    uint32_t unk2C;                           // 2C
    uint8_t unk30;                            // 30
    unsigned char _pad_31[0x7];
    uint64_t unk38;                           // 38
};

static_assert(sizeof(Struct_140d06840) == 0x40, "Struct_140d06840 layout");
static_assert(offsetof(Struct_140d06840, unk10) == 0x10, "Struct_140d06840 layout");
static_assert(offsetof(Struct_140d06840, unk18) == 0x18, "Struct_140d06840 layout");
static_assert(offsetof(Struct_140d06840, unk28) == 0x28, "Struct_140d06840 layout");
static_assert(offsetof(Struct_140d06840, unk2A) == 0x2A, "Struct_140d06840 layout");
static_assert(offsetof(Struct_140d06840, unk2C) == 0x2C, "Struct_140d06840 layout");
static_assert(offsetof(Struct_140d06840, unk30) == 0x30, "Struct_140d06840 layout");
static_assert(offsetof(Struct_140d06840, unk38) == 0x38, "Struct_140d06840 layout");
