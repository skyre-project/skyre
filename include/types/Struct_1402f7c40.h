// Struct_1402f7c40 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1402f7c40; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402f7c40 {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x38];
};

static_assert(sizeof(Struct_1402f7c40) == 0x40, "Struct_1402f7c40 layout");
static_assert(offsetof(Struct_1402f7c40, unk00) == 0x00, "Struct_1402f7c40 layout");
