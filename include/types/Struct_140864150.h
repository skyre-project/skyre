// Struct_140864150 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140864150; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140864150 {
    unsigned char _pad_0[0xC];
    int32_t unk0C;                            // 0C  std::int32_t
    unsigned char _pad_10[0x4];
    uint32_t unk14;                           // 14  std::uint32_t
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x8];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140864150) == 0x40, "Struct_140864150 layout");
static_assert(offsetof(Struct_140864150, unk0C) == 0x0C, "Struct_140864150 layout");
static_assert(offsetof(Struct_140864150, unk14) == 0x14, "Struct_140864150 layout");
static_assert(offsetof(Struct_140864150, unk18) == 0x18, "Struct_140864150 layout");
static_assert(offsetof(Struct_140864150, unk28) == 0x28, "Struct_140864150 layout");
static_assert(offsetof(Struct_140864150, unk38) == 0x38, "Struct_140864150 layout");
