// Struct_141498a40 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_141498a40; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141498a40 {
    unsigned char _pad_0[0x8];
    clib::BSFixedString name08;               // 08  BSFixedString
    unsigned char _pad_10[0x8];
};

static_assert(sizeof(Struct_141498a40) == 0x18, "Struct_141498a40 layout");
static_assert(offsetof(Struct_141498a40, name08) == 0x08, "Struct_141498a40 layout");
