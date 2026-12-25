// Struct_14028d970 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_14028d970; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14028d970 {
    unsigned char _pad_0[0x28];
    int64_t unk28;                            // 28  std::int64_t
};

static_assert(sizeof(Struct_14028d970) == 0x30, "Struct_14028d970 layout");
static_assert(offsetof(Struct_14028d970, unk28) == 0x28, "Struct_14028d970 layout");
