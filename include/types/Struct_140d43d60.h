// Struct_140d43d60 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d43d60 {
    uint64_t unk00;                           // 00
    unsigned char _pad_8[0x10];
    uint64_t unk18;                           // 18
    unsigned char _pad_20[0x10];
    uint64_t unk30;                           // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0xC];
    uint32_t unk48;                           // 48
    unsigned char _pad_4C[0x4];
    uint64_t unk50;                           // 50
    unsigned char _pad_58[0x8];
    uint64_t unk60;                           // 60
    uint8_t unk68;                            // 68
    uint8_t unk69;                            // 69
    unsigned char _pad_6A[0x6];
};

static_assert(sizeof(Struct_140d43d60) == 0x70, "Struct_140d43d60 layout");
static_assert(offsetof(Struct_140d43d60, unk00) == 0x00, "Struct_140d43d60 layout");
static_assert(offsetof(Struct_140d43d60, unk18) == 0x18, "Struct_140d43d60 layout");
static_assert(offsetof(Struct_140d43d60, unk30) == 0x30, "Struct_140d43d60 layout");
static_assert(offsetof(Struct_140d43d60, unk38) == 0x38, "Struct_140d43d60 layout");
static_assert(offsetof(Struct_140d43d60, unk48) == 0x48, "Struct_140d43d60 layout");
static_assert(offsetof(Struct_140d43d60, unk50) == 0x50, "Struct_140d43d60 layout");
static_assert(offsetof(Struct_140d43d60, unk60) == 0x60, "Struct_140d43d60 layout");
static_assert(offsetof(Struct_140d43d60, unk68) == 0x68, "Struct_140d43d60 layout");
static_assert(offsetof(Struct_140d43d60, unk69) == 0x69, "Struct_140d43d60 layout");
