// Struct_1404e6a50 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1404e6a50; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404e6a50 {
    unsigned char _pad_0[0x10];
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]
    uint8_t unk18[16];                        // 18  std::uint8_t [0x10]
    uint8_t unk28[8];                         // 28  std::uint8_t [0x8]
    int64_t unk30;                            // 30  std::int64_t
    int64_t unk38;                            // 38  std::int64_t
    int64_t unk40;                            // 40  std::int64_t
};

static_assert(sizeof(Struct_1404e6a50) == 0x48, "Struct_1404e6a50 layout");
static_assert(offsetof(Struct_1404e6a50, unk10) == 0x10, "Struct_1404e6a50 layout");
static_assert(offsetof(Struct_1404e6a50, unk18) == 0x18, "Struct_1404e6a50 layout");
static_assert(offsetof(Struct_1404e6a50, unk28) == 0x28, "Struct_1404e6a50 layout");
static_assert(offsetof(Struct_1404e6a50, unk30) == 0x30, "Struct_1404e6a50 layout");
static_assert(offsetof(Struct_1404e6a50, unk38) == 0x38, "Struct_1404e6a50 layout");
static_assert(offsetof(Struct_1404e6a50, unk40) == 0x40, "Struct_1404e6a50 layout");
