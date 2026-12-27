// Struct_14021eab0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140218000;

struct Struct_14021eab0 {
    Struct_140218000* unk00;                  // 00
    Struct_14021eab0* unk08;                  // 08
    void* unk10;                              // 10
    Struct_140218000* unk18;                  // 18
    void* unk20;                              // 20
    Struct_140218000* unk28;                  // 28
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_14021eab0) == 0x38, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, unk00) == 0x00, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, unk08) == 0x08, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, unk10) == 0x10, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, unk18) == 0x18, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, unk20) == 0x20, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, unk28) == 0x28, "Struct_14021eab0 layout");
static_assert(offsetof(Struct_14021eab0, unk30) == 0x30, "Struct_14021eab0 layout");
