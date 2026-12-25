// Struct_141179e80 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_141179e80; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141179e80 {
    unsigned char _pad_0[0x18];
    clib::BSString str18;                     // 18  BSString
    unsigned char _pad_28[0x20];
};

static_assert(sizeof(Struct_141179e80) == 0x48, "Struct_141179e80 layout");
static_assert(offsetof(Struct_141179e80, str18) == 0x18, "Struct_141179e80 layout");
