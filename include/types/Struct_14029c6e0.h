// Struct_14029c6e0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_14029c6e0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14029c6e0 {
    unsigned char _pad_0[0x24];
    int32_t unk24;                            // 24  std::int32_t
    unsigned char _pad_28[0x4];
    uint32_t unk2C;                           // 2C  std::uint32_t
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    uint64_t unk40;                           // 40  std::uint64_t
};

static_assert(sizeof(Struct_14029c6e0) == 0x48, "Struct_14029c6e0 layout");
static_assert(offsetof(Struct_14029c6e0, unk24) == 0x24, "Struct_14029c6e0 layout");
static_assert(offsetof(Struct_14029c6e0, unk2C) == 0x2C, "Struct_14029c6e0 layout");
static_assert(offsetof(Struct_14029c6e0, unk30) == 0x30, "Struct_14029c6e0 layout");
static_assert(offsetof(Struct_14029c6e0, unk40) == 0x40, "Struct_14029c6e0 layout");
