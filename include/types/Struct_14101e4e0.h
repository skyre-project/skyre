// Struct_14101e4e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14101e4e0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    char unk18;                               // 18
    unsigned char _pad_19[0x3];
    float unk1C;                              // 1C
    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x8];
    uint8_t unk3C;                            // 3C  std::uint8_t
    unsigned char _pad_3D[0x3];
};

static_assert(sizeof(Struct_14101e4e0) == 0x40, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, unk00) == 0x00, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, unk08) == 0x08, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, unk10) == 0x10, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, unk18) == 0x18, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, unk1C) == 0x1C, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, unk20) == 0x20, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, unk24) == 0x24, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, unk28) == 0x28, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, unk2C) == 0x2C, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, unk30) == 0x30, "Struct_14101e4e0 layout");
static_assert(offsetof(Struct_14101e4e0, unk3C) == 0x3C, "Struct_14101e4e0 layout");
