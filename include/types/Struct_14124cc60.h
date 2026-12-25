// Struct_14124cc60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14124cc60 {
    unsigned char _pad_0[0x20];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint16_t unk28;                           // 28  std::uint16_t
    unsigned char _pad_2A[0x2];
    int32_t unk2C;                            // 2C  std::int32_t
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_14124cc60) == 0x48, "Struct_14124cc60 layout");
static_assert(offsetof(Struct_14124cc60, unk20) == 0x20, "Struct_14124cc60 layout");
static_assert(offsetof(Struct_14124cc60, unk28) == 0x28, "Struct_14124cc60 layout");
static_assert(offsetof(Struct_14124cc60, unk2C) == 0x2C, "Struct_14124cc60 layout");
static_assert(offsetof(Struct_14124cc60, unk30) == 0x30, "Struct_14124cc60 layout");
static_assert(offsetof(Struct_14124cc60, unk40) == 0x40, "Struct_14124cc60 layout");
