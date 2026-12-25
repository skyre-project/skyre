// Struct_140a6b3e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a6b3e0 {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    int32_t unk40;                            // 40  std::int32_t
    unsigned char _pad_44[0x54];
    void* unk98;                              // 98
    unsigned char _pad_A0[0xC];
    char unkAC;                               // AC
    unsigned char _pad_AD[0x3];
};

static_assert(sizeof(Struct_140a6b3e0) == 0xB0, "Struct_140a6b3e0 layout");
static_assert(offsetof(Struct_140a6b3e0, unk30) == 0x30, "Struct_140a6b3e0 layout");
static_assert(offsetof(Struct_140a6b3e0, unk40) == 0x40, "Struct_140a6b3e0 layout");
static_assert(offsetof(Struct_140a6b3e0, unk98) == 0x98, "Struct_140a6b3e0 layout");
static_assert(offsetof(Struct_140a6b3e0, unkAC) == 0xAC, "Struct_140a6b3e0 layout");
