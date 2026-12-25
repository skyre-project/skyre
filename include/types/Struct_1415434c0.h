// Struct_1415434c0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1415434c0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415434c0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x3];
    uint32_t unk24;                           // 24  std::uint32_t
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x3];
    int32_t unk2C;                            // 2C  std::int32_t
    unsigned char _pad_30[0x4];
    uint8_t unk34;                            // 34  std::uint8_t
    uint8_t unk35;                            // 35  std::uint8_t
    uint8_t unk36;                            // 36  std::uint8_t
    unsigned char _pad_37[0x1];
};

static_assert(sizeof(Struct_1415434c0) == 0x38, "Struct_1415434c0 layout");
static_assert(offsetof(Struct_1415434c0, unk00) == 0x00, "Struct_1415434c0 layout");
static_assert(offsetof(Struct_1415434c0, unk08) == 0x08, "Struct_1415434c0 layout");
static_assert(offsetof(Struct_1415434c0, unk10) == 0x10, "Struct_1415434c0 layout");
static_assert(offsetof(Struct_1415434c0, unk18) == 0x18, "Struct_1415434c0 layout");
static_assert(offsetof(Struct_1415434c0, unk20) == 0x20, "Struct_1415434c0 layout");
static_assert(offsetof(Struct_1415434c0, unk24) == 0x24, "Struct_1415434c0 layout");
static_assert(offsetof(Struct_1415434c0, unk28) == 0x28, "Struct_1415434c0 layout");
static_assert(offsetof(Struct_1415434c0, unk2C) == 0x2C, "Struct_1415434c0 layout");
static_assert(offsetof(Struct_1415434c0, unk34) == 0x34, "Struct_1415434c0 layout");
static_assert(offsetof(Struct_1415434c0, unk35) == 0x35, "Struct_1415434c0 layout");
static_assert(offsetof(Struct_1415434c0, unk36) == 0x36, "Struct_1415434c0 layout");
