// Struct_140d01c10 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d01c10 {
    float unk00;                              // 00
    unsigned char _pad_4[0x10];
    float unk14;                              // 14
    uint64_t unk18;                           // 18
    uint64_t unk20;                           // 20
    float unk28;                              // 28
    uint32_t unk2C;                           // 2C
    uint64_t unk30;                           // 30
    float unk38;                              // 38
    uint32_t unk3C;                           // 3C
};

static_assert(sizeof(Struct_140d01c10) == 0x40, "Struct_140d01c10 layout");
static_assert(offsetof(Struct_140d01c10, unk00) == 0x00, "Struct_140d01c10 layout");
static_assert(offsetof(Struct_140d01c10, unk14) == 0x14, "Struct_140d01c10 layout");
static_assert(offsetof(Struct_140d01c10, unk18) == 0x18, "Struct_140d01c10 layout");
static_assert(offsetof(Struct_140d01c10, unk20) == 0x20, "Struct_140d01c10 layout");
static_assert(offsetof(Struct_140d01c10, unk28) == 0x28, "Struct_140d01c10 layout");
static_assert(offsetof(Struct_140d01c10, unk2C) == 0x2C, "Struct_140d01c10 layout");
static_assert(offsetof(Struct_140d01c10, unk30) == 0x30, "Struct_140d01c10 layout");
static_assert(offsetof(Struct_140d01c10, unk38) == 0x38, "Struct_140d01c10 layout");
static_assert(offsetof(Struct_140d01c10, unk3C) == 0x3C, "Struct_140d01c10 layout");
