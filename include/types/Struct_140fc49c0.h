// Struct_140fc49c0 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fc49c0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    void* head;                               // 38  // src: GUESS (confidence: medium) (first node of the list that is taken apart)
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_140fc49c0) == 0x48, "Struct_140fc49c0 layout");
static_assert(offsetof(Struct_140fc49c0, unk00) == 0x00, "Struct_140fc49c0 layout");
static_assert(offsetof(Struct_140fc49c0, unk08) == 0x08, "Struct_140fc49c0 layout");
static_assert(offsetof(Struct_140fc49c0, unk10) == 0x10, "Struct_140fc49c0 layout");
static_assert(offsetof(Struct_140fc49c0, unk18) == 0x18, "Struct_140fc49c0 layout");
static_assert(offsetof(Struct_140fc49c0, unk20) == 0x20, "Struct_140fc49c0 layout");
static_assert(offsetof(Struct_140fc49c0, unk28) == 0x28, "Struct_140fc49c0 layout");
static_assert(offsetof(Struct_140fc49c0, unk30) == 0x30, "Struct_140fc49c0 layout");
static_assert(offsetof(Struct_140fc49c0, head) == 0x38, "Struct_140fc49c0 layout");
static_assert(offsetof(Struct_140fc49c0, unk40) == 0x40, "Struct_140fc49c0 layout");
