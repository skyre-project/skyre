// Struct_140ced2f0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ced2f0 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint64_t unk20;                           // 20  std::uint64_t
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
};

static_assert(sizeof(Struct_140ced2f0) == 0x40, "Struct_140ced2f0 layout");
static_assert(offsetof(Struct_140ced2f0, unk00) == 0x00, "Struct_140ced2f0 layout");
static_assert(offsetof(Struct_140ced2f0, unk10) == 0x10, "Struct_140ced2f0 layout");
static_assert(offsetof(Struct_140ced2f0, unk18) == 0x18, "Struct_140ced2f0 layout");
static_assert(offsetof(Struct_140ced2f0, unk20) == 0x20, "Struct_140ced2f0 layout");
static_assert(offsetof(Struct_140ced2f0, unk28) == 0x28, "Struct_140ced2f0 layout");
static_assert(offsetof(Struct_140ced2f0, unk30) == 0x30, "Struct_140ced2f0 layout");
static_assert(offsetof(Struct_140ced2f0, unk38) == 0x38, "Struct_140ced2f0 layout");
