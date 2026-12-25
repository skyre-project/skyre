// Struct_141544d30 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_141544d30; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141544d30 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    uint8_t unk18;                            // 18  std::uint8_t
    unsigned char _pad_19[0x3];
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    int32_t unk34;                            // 34  std::int32_t
    unsigned char _pad_38[0x4];
    uint8_t unk3C;                            // 3C  std::uint8_t
    unsigned char _pad_3D[0x3];
};

static_assert(sizeof(Struct_141544d30) == 0x40, "Struct_141544d30 layout");
static_assert(offsetof(Struct_141544d30, unk00) == 0x00, "Struct_141544d30 layout");
static_assert(offsetof(Struct_141544d30, unk08) == 0x08, "Struct_141544d30 layout");
static_assert(offsetof(Struct_141544d30, unk10) == 0x10, "Struct_141544d30 layout");
static_assert(offsetof(Struct_141544d30, unk18) == 0x18, "Struct_141544d30 layout");
static_assert(offsetof(Struct_141544d30, unk1C) == 0x1C, "Struct_141544d30 layout");
static_assert(offsetof(Struct_141544d30, unk20) == 0x20, "Struct_141544d30 layout");
static_assert(offsetof(Struct_141544d30, unk24) == 0x24, "Struct_141544d30 layout");
static_assert(offsetof(Struct_141544d30, unk28) == 0x28, "Struct_141544d30 layout");
static_assert(offsetof(Struct_141544d30, unk2C) == 0x2C, "Struct_141544d30 layout");
static_assert(offsetof(Struct_141544d30, unk30) == 0x30, "Struct_141544d30 layout");
static_assert(offsetof(Struct_141544d30, unk34) == 0x34, "Struct_141544d30 layout");
static_assert(offsetof(Struct_141544d30, unk3C) == 0x3C, "Struct_141544d30 layout");
