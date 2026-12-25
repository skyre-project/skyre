// Struct_140c573e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c573e0 {
    unsigned char _pad_0[0x20];
    double unk20;                             // 20
    int32_t unk28;                            // 28
    unsigned char _pad_2C[0x4];
    int64_t unk30;                            // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0x4];
    int64_t unk40;                            // 40
    uint16_t unk48;                           // 48
    unsigned char _pad_4A[0x2];
    uint32_t unk4C;                           // 4C
    uint16_t unk50;                           // 50
    uint8_t unk52;                            // 52
    uint8_t unk53;                            // 53
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(Struct_140c573e0) == 0x58, "Struct_140c573e0 layout");
static_assert(offsetof(Struct_140c573e0, unk20) == 0x20, "Struct_140c573e0 layout");
static_assert(offsetof(Struct_140c573e0, unk28) == 0x28, "Struct_140c573e0 layout");
static_assert(offsetof(Struct_140c573e0, unk30) == 0x30, "Struct_140c573e0 layout");
static_assert(offsetof(Struct_140c573e0, unk38) == 0x38, "Struct_140c573e0 layout");
static_assert(offsetof(Struct_140c573e0, unk40) == 0x40, "Struct_140c573e0 layout");
static_assert(offsetof(Struct_140c573e0, unk48) == 0x48, "Struct_140c573e0 layout");
static_assert(offsetof(Struct_140c573e0, unk4C) == 0x4C, "Struct_140c573e0 layout");
static_assert(offsetof(Struct_140c573e0, unk50) == 0x50, "Struct_140c573e0 layout");
static_assert(offsetof(Struct_140c573e0, unk52) == 0x52, "Struct_140c573e0 layout");
static_assert(offsetof(Struct_140c573e0, unk53) == 0x53, "Struct_140c573e0 layout");
