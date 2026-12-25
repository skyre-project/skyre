// Struct_1402b7ce0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1402b7ce0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402b7ce0 {
    unsigned char _pad_0[0x28];
    clib::BSFixedString name28;               // 28  BSFixedString
    unsigned char _pad_30[0x118];
};

static_assert(sizeof(Struct_1402b7ce0) == 0x148, "Struct_1402b7ce0 layout");
static_assert(offsetof(Struct_1402b7ce0, name28) == 0x28, "Struct_1402b7ce0 layout");
