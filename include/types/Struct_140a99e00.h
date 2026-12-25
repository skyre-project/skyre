// Struct_140a99e00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a99e00 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08  std::uint32_t
    uint8_t unk0C;                            // 0C  std::uint8_t
    uint8_t unk0D;                            // 0D  std::uint8_t
    uint8_t unk0E;                            // 0E  std::uint8_t
    uint8_t unk0F;                            // 0F  std::uint8_t
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    void* unk20;                              // 20
    void* unk28;                              // 28
    unsigned char _pad_30[0x1C];
    uint32_t unk4C;                           // 4C  std::uint32_t
};

static_assert(sizeof(Struct_140a99e00) == 0x50, "Struct_140a99e00 layout");
static_assert(offsetof(Struct_140a99e00, unk00) == 0x00, "Struct_140a99e00 layout");
static_assert(offsetof(Struct_140a99e00, unk08) == 0x08, "Struct_140a99e00 layout");
static_assert(offsetof(Struct_140a99e00, unk0C) == 0x0C, "Struct_140a99e00 layout");
static_assert(offsetof(Struct_140a99e00, unk0D) == 0x0D, "Struct_140a99e00 layout");
static_assert(offsetof(Struct_140a99e00, unk0E) == 0x0E, "Struct_140a99e00 layout");
static_assert(offsetof(Struct_140a99e00, unk0F) == 0x0F, "Struct_140a99e00 layout");
static_assert(offsetof(Struct_140a99e00, unk10) == 0x10, "Struct_140a99e00 layout");
static_assert(offsetof(Struct_140a99e00, unk18) == 0x18, "Struct_140a99e00 layout");
static_assert(offsetof(Struct_140a99e00, unk1C) == 0x1C, "Struct_140a99e00 layout");
static_assert(offsetof(Struct_140a99e00, unk20) == 0x20, "Struct_140a99e00 layout");
static_assert(offsetof(Struct_140a99e00, unk28) == 0x28, "Struct_140a99e00 layout");
static_assert(offsetof(Struct_140a99e00, unk4C) == 0x4C, "Struct_140a99e00 layout");
