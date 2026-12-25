// Struct_140af6700 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140af6700 {
    unsigned char _pad_0[0x40];
    float unk40;                              // 40
    float unk44;                              // 44
    unsigned char _pad_48[0x5];
    char unk4D;                               // 4D
    unsigned char _pad_4E[0x1A];
    int32_t unk68;                            // 68
    unsigned char _pad_6C[0x1D];
    char unk89;                               // 89
    unsigned char _pad_8A[0x6];
};

static_assert(sizeof(Struct_140af6700) == 0x90, "Struct_140af6700 layout");
static_assert(offsetof(Struct_140af6700, unk40) == 0x40, "Struct_140af6700 layout");
static_assert(offsetof(Struct_140af6700, unk44) == 0x44, "Struct_140af6700 layout");
static_assert(offsetof(Struct_140af6700, unk4D) == 0x4D, "Struct_140af6700 layout");
static_assert(offsetof(Struct_140af6700, unk68) == 0x68, "Struct_140af6700 layout");
static_assert(offsetof(Struct_140af6700, unk89) == 0x89, "Struct_140af6700 layout");
