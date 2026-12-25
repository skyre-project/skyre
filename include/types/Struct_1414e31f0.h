// Struct_1414e31f0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1414e31f0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414e31f0 {
    unsigned char _pad_0[0x18];
    clib::BSFixedString name18;               // 18  BSFixedString
    unsigned char _pad_20[0x18];
};

static_assert(sizeof(Struct_1414e31f0) == 0x38, "Struct_1414e31f0 layout");
static_assert(offsetof(Struct_1414e31f0, name18) == 0x18, "Struct_1414e31f0 layout");
