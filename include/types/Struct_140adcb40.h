// Struct_140adcb40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140adcb40 {
    unsigned char _pad_0[0x40];
    float unk40;                              // 40
    float unk44;                              // 44
    float unk48;                              // 48
    uint8_t unk4C;                            // 4C
    uint8_t unk4D;                            // 4D
    uint8_t unk4E;                            // 4E
    uint8_t unk4F;                            // 4F
    unsigned char _pad_50[0x18];
    int32_t unk68;                            // 68
    unsigned char _pad_6C[0x1D];
    uint8_t unk89;                            // 89
    unsigned char _pad_8A[0x6];
};

static_assert(sizeof(Struct_140adcb40) == 0x90, "Struct_140adcb40 layout");
static_assert(offsetof(Struct_140adcb40, unk40) == 0x40, "Struct_140adcb40 layout");
static_assert(offsetof(Struct_140adcb40, unk44) == 0x44, "Struct_140adcb40 layout");
static_assert(offsetof(Struct_140adcb40, unk48) == 0x48, "Struct_140adcb40 layout");
static_assert(offsetof(Struct_140adcb40, unk4C) == 0x4C, "Struct_140adcb40 layout");
static_assert(offsetof(Struct_140adcb40, unk4D) == 0x4D, "Struct_140adcb40 layout");
static_assert(offsetof(Struct_140adcb40, unk4E) == 0x4E, "Struct_140adcb40 layout");
static_assert(offsetof(Struct_140adcb40, unk4F) == 0x4F, "Struct_140adcb40 layout");
static_assert(offsetof(Struct_140adcb40, unk68) == 0x68, "Struct_140adcb40 layout");
static_assert(offsetof(Struct_140adcb40, unk89) == 0x89, "Struct_140adcb40 layout");
