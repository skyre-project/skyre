// Struct_1408512d0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1408512d0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408512d0 {
    unsigned char _pad_0[0x20];
    int64_t unk20;                            // 20  std::int64_t
    int64_t unk28;                            // 28  std::int64_t
    int64_t unk30;                            // 30  std::int64_t
    int64_t unk38;                            // 38  std::int64_t
    int64_t unk40;                            // 40  std::int64_t
    unsigned char _pad_48[0x20];
};

static_assert(sizeof(Struct_1408512d0) == 0x68, "Struct_1408512d0 layout");
static_assert(offsetof(Struct_1408512d0, unk20) == 0x20, "Struct_1408512d0 layout");
static_assert(offsetof(Struct_1408512d0, unk28) == 0x28, "Struct_1408512d0 layout");
static_assert(offsetof(Struct_1408512d0, unk30) == 0x30, "Struct_1408512d0 layout");
static_assert(offsetof(Struct_1408512d0, unk38) == 0x38, "Struct_1408512d0 layout");
static_assert(offsetof(Struct_1408512d0, unk40) == 0x40, "Struct_1408512d0 layout");
