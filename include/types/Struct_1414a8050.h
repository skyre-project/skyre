// Struct_1414a8050 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1414a8050; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414a8050 {
    unsigned char _pad_0[0x28];
    clib::BSFixedString name28;               // 28  BSFixedString
    unsigned char _pad_30[0x10];
};

static_assert(sizeof(Struct_1414a8050) == 0x40, "Struct_1414a8050 layout");
static_assert(offsetof(Struct_1414a8050, name28) == 0x28, "Struct_1414a8050 layout");
