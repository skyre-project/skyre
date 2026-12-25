// Struct_140435020 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140435020; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140435020 {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x8];
    int64_t modelMeshData;                    // 10  std::int64_t  // src: COMMONLIB +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
};

static_assert(sizeof(Struct_140435020) == 0x20, "Struct_140435020 layout");
static_assert(offsetof(Struct_140435020, unk00) == 0x00, "Struct_140435020 layout");
static_assert(offsetof(Struct_140435020, modelMeshData) == 0x10, "Struct_140435020 layout");
