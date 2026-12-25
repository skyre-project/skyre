// Struct_140392280 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140392280; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140392280 {
    unsigned char _pad_0[0x8];
    clib::BSFixedString name08;               // 08  BSFixedString
    unsigned char _pad_10[0x50];
};

static_assert(sizeof(Struct_140392280) == 0x60, "Struct_140392280 layout");
static_assert(offsetof(Struct_140392280, name08) == 0x08, "Struct_140392280 layout");
