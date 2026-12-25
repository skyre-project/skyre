// Struct_140d66970 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d66970 {
    void* unk00;                              // 00
    float unk08;                              // 08
    unsigned char _pad_C[0x44];
    void* unk50;                              // 50
    void* unk58;                              // 58
    void* unk60;                              // 60
    int32_t unk68;                            // 68  std::int32_t
    uint8_t unk6C;                            // 6C  std::uint8_t
    unsigned char _pad_6D[0x3];
};

static_assert(sizeof(Struct_140d66970) == 0x70, "Struct_140d66970 layout");
static_assert(offsetof(Struct_140d66970, unk00) == 0x00, "Struct_140d66970 layout");
static_assert(offsetof(Struct_140d66970, unk08) == 0x08, "Struct_140d66970 layout");
static_assert(offsetof(Struct_140d66970, unk50) == 0x50, "Struct_140d66970 layout");
static_assert(offsetof(Struct_140d66970, unk58) == 0x58, "Struct_140d66970 layout");
static_assert(offsetof(Struct_140d66970, unk60) == 0x60, "Struct_140d66970 layout");
static_assert(offsetof(Struct_140d66970, unk68) == 0x68, "Struct_140d66970 layout");
static_assert(offsetof(Struct_140d66970, unk6C) == 0x6C, "Struct_140d66970 layout");
