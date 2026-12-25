// Struct_1401fa3f0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1401fa3f0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401fa3f0 {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    void* unk38;                              // 38
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_1401fa3f0) == 0x48, "Struct_1401fa3f0 layout");
static_assert(offsetof(Struct_1401fa3f0, unk30) == 0x30, "Struct_1401fa3f0 layout");
static_assert(offsetof(Struct_1401fa3f0, unk38) == 0x38, "Struct_1401fa3f0 layout");
static_assert(offsetof(Struct_1401fa3f0, unk40) == 0x40, "Struct_1401fa3f0 layout");
