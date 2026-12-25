// Struct_140528cd0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140528cd0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140528cd0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_10[0x8];
    int64_t unk18;                            // 18  std::int64_t
    unsigned char _pad_20[0x8];
    int64_t unk28;                            // 28  std::int64_t
    int64_t unk30;                            // 30  std::int64_t
    int64_t unk38;                            // 38  std::int64_t
    int64_t unk40;                            // 40  std::int64_t
    int64_t unk48;                            // 48  std::int64_t
};

static_assert(sizeof(Struct_140528cd0) == 0x50, "Struct_140528cd0 layout");
static_assert(offsetof(Struct_140528cd0, unk08) == 0x08, "Struct_140528cd0 layout");
static_assert(offsetof(Struct_140528cd0, unk18) == 0x18, "Struct_140528cd0 layout");
static_assert(offsetof(Struct_140528cd0, unk28) == 0x28, "Struct_140528cd0 layout");
static_assert(offsetof(Struct_140528cd0, unk30) == 0x30, "Struct_140528cd0 layout");
static_assert(offsetof(Struct_140528cd0, unk38) == 0x38, "Struct_140528cd0 layout");
static_assert(offsetof(Struct_140528cd0, unk40) == 0x40, "Struct_140528cd0 layout");
static_assert(offsetof(Struct_140528cd0, unk48) == 0x48, "Struct_140528cd0 layout");
