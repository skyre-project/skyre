// Struct_141555820 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141555820 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    int32_t unk18;                            // 18  std::int32_t
    uint16_t unk1C;                           // 1C  std::uint16_t
    uint8_t unk1E;                            // 1E  std::uint8_t
    uint8_t unk1F;                            // 1F  std::uint8_t
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x7];
    int64_t unk28;                            // 28  std::int64_t
    int64_t unk30;                            // 30  std::int64_t
    void* unk38;                              // 38
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_141555820) == 0x48, "Struct_141555820 layout");
static_assert(offsetof(Struct_141555820, unk00) == 0x00, "Struct_141555820 layout");
static_assert(offsetof(Struct_141555820, unk08) == 0x08, "Struct_141555820 layout");
static_assert(offsetof(Struct_141555820, unk10) == 0x10, "Struct_141555820 layout");
static_assert(offsetof(Struct_141555820, unk18) == 0x18, "Struct_141555820 layout");
static_assert(offsetof(Struct_141555820, unk1C) == 0x1C, "Struct_141555820 layout");
static_assert(offsetof(Struct_141555820, unk1E) == 0x1E, "Struct_141555820 layout");
static_assert(offsetof(Struct_141555820, unk1F) == 0x1F, "Struct_141555820 layout");
static_assert(offsetof(Struct_141555820, unk20) == 0x20, "Struct_141555820 layout");
static_assert(offsetof(Struct_141555820, unk28) == 0x28, "Struct_141555820 layout");
static_assert(offsetof(Struct_141555820, unk30) == 0x30, "Struct_141555820 layout");
static_assert(offsetof(Struct_141555820, unk38) == 0x38, "Struct_141555820 layout");
static_assert(offsetof(Struct_141555820, unk40) == 0x40, "Struct_141555820 layout");
