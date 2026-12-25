// Struct_14045f240 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_14045f240; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14045f240 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    int64_t unk20;                            // 20  std::int64_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint16_t unk30;                           // 30  std::uint16_t
    unsigned char _pad_32[0x6];
};

static_assert(sizeof(Struct_14045f240) == 0x38, "Struct_14045f240 layout");
static_assert(offsetof(Struct_14045f240, unk00) == 0x00, "Struct_14045f240 layout");
static_assert(offsetof(Struct_14045f240, unk08) == 0x08, "Struct_14045f240 layout");
static_assert(offsetof(Struct_14045f240, unk10) == 0x10, "Struct_14045f240 layout");
static_assert(offsetof(Struct_14045f240, unk18) == 0x18, "Struct_14045f240 layout");
static_assert(offsetof(Struct_14045f240, unk20) == 0x20, "Struct_14045f240 layout");
static_assert(offsetof(Struct_14045f240, unk28) == 0x28, "Struct_14045f240 layout");
static_assert(offsetof(Struct_14045f240, unk2C) == 0x2C, "Struct_14045f240 layout");
static_assert(offsetof(Struct_14045f240, unk30) == 0x30, "Struct_14045f240 layout");
