// Struct_140ea0ae0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 34 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140ea2820;

struct Struct_140ea0ae0 {
    Struct_140ea0ae0* unk00;                  // 00
    Struct_140ea0ae0* unk08;                  // 08
    Struct_140ea2820* unk10;                  // 10
    Struct_140ea0ae0* unk18;                  // 18
    Struct_140ea0ae0* unk20;                  // 20
    Struct_140ea0ae0* unk28;                  // 28
    Struct_140ea0ae0* unk30;                  // 30
    void* unk38;                              // 38
    uint16_t unk40;                           // 40  std::uint16_t
    uint16_t unk42;                           // 42  std::uint16_t
    uint16_t unk44;                           // 44  std::uint16_t
    uint16_t unk46;                           // 46  std::uint16_t
    unsigned char _pad_48[0x2370];
    void* unk23B8;                            // 23B8
};

static_assert(sizeof(Struct_140ea0ae0) == 0x23C0, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk00) == 0x00, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk08) == 0x08, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk10) == 0x10, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk18) == 0x18, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk20) == 0x20, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk28) == 0x28, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk30) == 0x30, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk38) == 0x38, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk40) == 0x40, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk42) == 0x42, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk44) == 0x44, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk46) == 0x46, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk23B8) == 0x23B8, "Struct_140ea0ae0 layout");
