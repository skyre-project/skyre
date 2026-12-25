// Struct_1415d5c60 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1415d5c60; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415d5c60 {
    int64_t unk00;                            // 00  std::int64_t
    float unk08;                              // 08
    float unk0C;                              // 0C  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0xF];
    int64_t unk30;                            // 30  std::int64_t
    int64_t unk38;                            // 38  std::int64_t
    unsigned char _pad_40[0x8];
};

static_assert(sizeof(Struct_1415d5c60) == 0x48, "Struct_1415d5c60 layout");
static_assert(offsetof(Struct_1415d5c60, unk00) == 0x00, "Struct_1415d5c60 layout");
static_assert(offsetof(Struct_1415d5c60, unk08) == 0x08, "Struct_1415d5c60 layout");
static_assert(offsetof(Struct_1415d5c60, unk0C) == 0x0C, "Struct_1415d5c60 layout");
static_assert(offsetof(Struct_1415d5c60, unk10) == 0x10, "Struct_1415d5c60 layout");
static_assert(offsetof(Struct_1415d5c60, unk18) == 0x18, "Struct_1415d5c60 layout");
static_assert(offsetof(Struct_1415d5c60, unk20) == 0x20, "Struct_1415d5c60 layout");
static_assert(offsetof(Struct_1415d5c60, unk30) == 0x30, "Struct_1415d5c60 layout");
static_assert(offsetof(Struct_1415d5c60, unk38) == 0x38, "Struct_1415d5c60 layout");
