// Struct_140258810 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140258810; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140258810 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* unk10;                              // 10
    unsigned char _pad_18[0x4];
    int32_t unk1C;                            // 1C  std::int32_t
};

static_assert(sizeof(Struct_140258810) == 0x20, "Struct_140258810 layout");
static_assert(offsetof(Struct_140258810, unk08) == 0x08, "Struct_140258810 layout");
static_assert(offsetof(Struct_140258810, unk10) == 0x10, "Struct_140258810 layout");
static_assert(offsetof(Struct_140258810, unk1C) == 0x1C, "Struct_140258810 layout");
