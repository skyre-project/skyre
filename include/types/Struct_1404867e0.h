// Struct_1404867e0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1404867e0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404867e0 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    unsigned char _pad_20[0x8];
};

static_assert(sizeof(Struct_1404867e0) == 0x28, "Struct_1404867e0 layout");
static_assert(offsetof(Struct_1404867e0, unk00) == 0x00, "Struct_1404867e0 layout");
static_assert(offsetof(Struct_1404867e0, unk08) == 0x08, "Struct_1404867e0 layout");
static_assert(offsetof(Struct_1404867e0, unk10) == 0x10, "Struct_1404867e0 layout");
static_assert(offsetof(Struct_1404867e0, unk18) == 0x18, "Struct_1404867e0 layout");
