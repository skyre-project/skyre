// Struct_1402546b0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1402546b0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402546b0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    void* unk10;                              // 10
    unsigned char _pad_18[0x4];
    int32_t unk1C;                            // 1C  std::int32_t
};

static_assert(sizeof(Struct_1402546b0) == 0x20, "Struct_1402546b0 layout");
static_assert(offsetof(Struct_1402546b0, unk08) == 0x08, "Struct_1402546b0 layout");
static_assert(offsetof(Struct_1402546b0, unk10) == 0x10, "Struct_1402546b0 layout");
static_assert(offsetof(Struct_1402546b0, unk1C) == 0x1C, "Struct_1402546b0 layout");
