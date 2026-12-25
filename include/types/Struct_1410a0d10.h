// Struct_1410a0d10 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1410a0d10; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410a0d10 {
    unsigned char _pad_0[0x240];
    clib::BSFixedString name240;              // 240  BSFixedString
    unsigned char _pad_248[0x10];
};

static_assert(sizeof(Struct_1410a0d10) == 0x258, "Struct_1410a0d10 layout");
static_assert(offsetof(Struct_1410a0d10, name240) == 0x240, "Struct_1410a0d10 layout");
