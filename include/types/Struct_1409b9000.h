// Struct_1409b9000 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1409b9000; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409b9000 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_1409b9000) == 0x20, "Struct_1409b9000 layout");
static_assert(offsetof(Struct_1409b9000, unk08) == 0x08, "Struct_1409b9000 layout");
static_assert(offsetof(Struct_1409b9000, unk10) == 0x10, "Struct_1409b9000 layout");
static_assert(offsetof(Struct_1409b9000, unk18) == 0x18, "Struct_1409b9000 layout");
