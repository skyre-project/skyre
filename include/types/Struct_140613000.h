// Struct_140613000 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140613000; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140613000 {
    unsigned char _pad_0[0xC];
    int32_t unk0C;                            // 0C  std::int32_t
    unsigned char _pad_10[0x4];
    uint32_t unk14;                           // 14  std::uint32_t
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x8];
};

static_assert(sizeof(Struct_140613000) == 0x38, "Struct_140613000 layout");
static_assert(offsetof(Struct_140613000, unk0C) == 0x0C, "Struct_140613000 layout");
static_assert(offsetof(Struct_140613000, unk14) == 0x14, "Struct_140613000 layout");
static_assert(offsetof(Struct_140613000, unk18) == 0x18, "Struct_140613000 layout");
static_assert(offsetof(Struct_140613000, unk28) == 0x28, "Struct_140613000 layout");
