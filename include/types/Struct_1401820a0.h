// Struct_1401820a0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1401820a0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401820a0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x10];
};

static_assert(sizeof(Struct_1401820a0) == 0x28, "Struct_1401820a0 layout");
static_assert(offsetof(Struct_1401820a0, unk10) == 0x10, "Struct_1401820a0 layout");
