// Struct_141097260 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_141097260; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141097260 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    unsigned char _pad_18[0x270];
    int32_t unk288;                           // 288  std::int32_t
    unsigned char _pad_28C[0xB4];
    void* unk340;                             // 340
    unsigned char _pad_348[0x8];
    void* unk350;                             // 350
    int64_t unk358;                           // 358  std::int64_t
    unsigned char _pad_360[0x240];
    int64_t unk5A0;                           // 5A0  std::int64_t
    uint8_t unk5A8;                           // 5A8  std::uint8_t
    unsigned char _pad_5A9[0x7];
};

static_assert(sizeof(Struct_141097260) == 0x5B0, "Struct_141097260 layout");
static_assert(offsetof(Struct_141097260, unk00) == 0x00, "Struct_141097260 layout");
static_assert(offsetof(Struct_141097260, unk10) == 0x10, "Struct_141097260 layout");
static_assert(offsetof(Struct_141097260, unk288) == 0x288, "Struct_141097260 layout");
static_assert(offsetof(Struct_141097260, unk340) == 0x340, "Struct_141097260 layout");
static_assert(offsetof(Struct_141097260, unk350) == 0x350, "Struct_141097260 layout");
static_assert(offsetof(Struct_141097260, unk358) == 0x358, "Struct_141097260 layout");
static_assert(offsetof(Struct_141097260, unk5A0) == 0x5A0, "Struct_141097260 layout");
static_assert(offsetof(Struct_141097260, unk5A8) == 0x5A8, "Struct_141097260 layout");
