// Struct_140fd6790 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140fd6790; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fd6790 {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x30];
    int64_t unk38;                            // 38  std::int64_t
    unsigned char _pad_40[0x48];
};

static_assert(sizeof(Struct_140fd6790) == 0x88, "Struct_140fd6790 layout");
static_assert(offsetof(Struct_140fd6790, unk00) == 0x00, "Struct_140fd6790 layout");
static_assert(offsetof(Struct_140fd6790, unk38) == 0x38, "Struct_140fd6790 layout");
