// Struct_14020e730 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_14020e730; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14020e730 {
    unsigned char _pad_0[0x28];
    clib::BSFixedString name28;               // 28  BSFixedString
    unsigned char _pad_30[0x8];
};

static_assert(sizeof(Struct_14020e730) == 0x38, "Struct_14020e730 layout");
static_assert(offsetof(Struct_14020e730, name28) == 0x28, "Struct_14020e730 layout");
