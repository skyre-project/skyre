// Struct_140ec39f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ec39f0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x20];
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    int32_t unk38;                            // 38  std::int32_t
    char unk3C;                               // 3C
    unsigned char _pad_3D[0xB];
    int32_t unk48;                            // 48  std::int32_t
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_140ec39f0) == 0x50, "Struct_140ec39f0 layout");
static_assert(offsetof(Struct_140ec39f0, unk00) == 0x00, "Struct_140ec39f0 layout");
static_assert(offsetof(Struct_140ec39f0, unk28) == 0x28, "Struct_140ec39f0 layout");
static_assert(offsetof(Struct_140ec39f0, unk38) == 0x38, "Struct_140ec39f0 layout");
static_assert(offsetof(Struct_140ec39f0, unk3C) == 0x3C, "Struct_140ec39f0 layout");
static_assert(offsetof(Struct_140ec39f0, unk48) == 0x48, "Struct_140ec39f0 layout");
