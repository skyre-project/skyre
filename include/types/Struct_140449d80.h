// Struct_140449d80 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140449d80; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140449d80 {
    unsigned char _pad_0[0x10];
    clib::BSFixedString name10;               // 10  BSFixedString
    unsigned char _pad_18[0x38];
};

static_assert(sizeof(Struct_140449d80) == 0x50, "Struct_140449d80 layout");
static_assert(offsetof(Struct_140449d80, name10) == 0x10, "Struct_140449d80 layout");
