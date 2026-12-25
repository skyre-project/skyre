// Struct_1406cbee0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406cbee0 {
    unsigned char _pad_0[0x20];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0xC];
    void* unk30;                              // 30
    unsigned char _pad_38[0x10];
    void* unk48;                              // 48
    void* unk50;                              // 50
    unsigned char _pad_58[0x40];
    void* unk98;                              // 98
    unsigned char _pad_A0[0x8];
    void* unkA8;                              // A8
};

static_assert(sizeof(Struct_1406cbee0) == 0xB0, "Struct_1406cbee0 layout");
static_assert(offsetof(Struct_1406cbee0, unk20) == 0x20, "Struct_1406cbee0 layout");
static_assert(offsetof(Struct_1406cbee0, unk30) == 0x30, "Struct_1406cbee0 layout");
static_assert(offsetof(Struct_1406cbee0, unk48) == 0x48, "Struct_1406cbee0 layout");
static_assert(offsetof(Struct_1406cbee0, unk50) == 0x50, "Struct_1406cbee0 layout");
static_assert(offsetof(Struct_1406cbee0, unk98) == 0x98, "Struct_1406cbee0 layout");
static_assert(offsetof(Struct_1406cbee0, unkA8) == 0xA8, "Struct_1406cbee0 layout");
