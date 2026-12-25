// Struct_1409112b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409112b0 {
    unsigned char _pad_0[0x10];
    char unk10;                               // 10
    unsigned char _pad_11[0xF];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    double unk28;                             // 28
    unsigned char _pad_30[0x8];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    double unk40;                             // 40
};

static_assert(sizeof(Struct_1409112b0) == 0x48, "Struct_1409112b0 layout");
static_assert(offsetof(Struct_1409112b0, unk10) == 0x10, "Struct_1409112b0 layout");
static_assert(offsetof(Struct_1409112b0, unk20) == 0x20, "Struct_1409112b0 layout");
static_assert(offsetof(Struct_1409112b0, unk28) == 0x28, "Struct_1409112b0 layout");
static_assert(offsetof(Struct_1409112b0, unk38) == 0x38, "Struct_1409112b0 layout");
static_assert(offsetof(Struct_1409112b0, unk40) == 0x40, "Struct_1409112b0 layout");
