// Struct_1411f7420 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1411f7420; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411f7420 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    uint8_t unk10[48];                        // 10  std::uint8_t [0x30]
    uint8_t unk40[48];                        // 40  std::uint8_t [0x30]
    uint8_t unk70[16];                        // 70  std::uint8_t [0x10]
    unsigned char _pad_80[0x8];
};

static_assert(sizeof(Struct_1411f7420) == 0x88, "Struct_1411f7420 layout");
static_assert(offsetof(Struct_1411f7420, unk08) == 0x08, "Struct_1411f7420 layout");
static_assert(offsetof(Struct_1411f7420, unk10) == 0x10, "Struct_1411f7420 layout");
static_assert(offsetof(Struct_1411f7420, unk40) == 0x40, "Struct_1411f7420 layout");
static_assert(offsetof(Struct_1411f7420, unk70) == 0x70, "Struct_1411f7420 layout");
