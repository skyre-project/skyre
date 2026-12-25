// Struct_141544640 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_141544640; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141544640 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x13];
    int32_t unk24;                            // 24  std::int32_t
    unsigned char _pad_28[0x4];
    int32_t unk2C;                            // 2C  std::int32_t
    unsigned char _pad_30[0x4];
    uint32_t unk34;                           // 34  std::uint32_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_141544640) == 0x40, "Struct_141544640 layout");
static_assert(offsetof(Struct_141544640, unk00) == 0x00, "Struct_141544640 layout");
static_assert(offsetof(Struct_141544640, unk08) == 0x08, "Struct_141544640 layout");
static_assert(offsetof(Struct_141544640, unk10) == 0x10, "Struct_141544640 layout");
static_assert(offsetof(Struct_141544640, unk24) == 0x24, "Struct_141544640 layout");
static_assert(offsetof(Struct_141544640, unk2C) == 0x2C, "Struct_141544640 layout");
static_assert(offsetof(Struct_141544640, unk34) == 0x34, "Struct_141544640 layout");
static_assert(offsetof(Struct_141544640, unk38) == 0x38, "Struct_141544640 layout");
