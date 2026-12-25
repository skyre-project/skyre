// Struct_140614490 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140614490; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140614490 {
    unsigned char _pad_0[0x8];
    clib::BSFixedString name08;               // 08  BSFixedString
    clib::BSFixedString name10;               // 10  BSFixedString
    clib::BSFixedString name18;               // 18  BSFixedString
    clib::BSFixedString name20;               // 20  BSFixedString
    clib::BSFixedString name28;               // 28  BSFixedString
    unsigned char _pad_30[0x48];
};

static_assert(sizeof(Struct_140614490) == 0x78, "Struct_140614490 layout");
static_assert(offsetof(Struct_140614490, name08) == 0x08, "Struct_140614490 layout");
static_assert(offsetof(Struct_140614490, name10) == 0x10, "Struct_140614490 layout");
static_assert(offsetof(Struct_140614490, name18) == 0x18, "Struct_140614490 layout");
static_assert(offsetof(Struct_140614490, name20) == 0x20, "Struct_140614490 layout");
static_assert(offsetof(Struct_140614490, name28) == 0x28, "Struct_140614490 layout");
