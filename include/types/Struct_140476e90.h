// Struct_140476e90 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140476e90; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140476e90 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    uint16_t unk10;                           // 10  std::uint16_t
    unsigned char _pad_12[0x6];
};

static_assert(sizeof(Struct_140476e90) == 0x18, "Struct_140476e90 layout");
static_assert(offsetof(Struct_140476e90, unk00) == 0x00, "Struct_140476e90 layout");
static_assert(offsetof(Struct_140476e90, unk08) == 0x08, "Struct_140476e90 layout");
static_assert(offsetof(Struct_140476e90, unk10) == 0x10, "Struct_140476e90 layout");
