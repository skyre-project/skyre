// Struct_14048d840 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_14048d840; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14048d840 {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x4];
    uint32_t unk0C;                           // 0C  std::uint32_t
    int64_t unk10;                            // 10  std::int64_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    int64_t unk20;                            // 20  std::int64_t
    unsigned char _pad_28[0x8];
};

static_assert(sizeof(Struct_14048d840) == 0x30, "Struct_14048d840 layout");
static_assert(offsetof(Struct_14048d840, unk00) == 0x00, "Struct_14048d840 layout");
static_assert(offsetof(Struct_14048d840, unk0C) == 0x0C, "Struct_14048d840 layout");
static_assert(offsetof(Struct_14048d840, unk10) == 0x10, "Struct_14048d840 layout");
static_assert(offsetof(Struct_14048d840, unk18) == 0x18, "Struct_14048d840 layout");
static_assert(offsetof(Struct_14048d840, unk20) == 0x20, "Struct_14048d840 layout");
