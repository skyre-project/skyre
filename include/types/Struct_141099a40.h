// Struct_141099a40 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_141099a40; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141099a40 {
    unsigned char _pad_0[0x278];
    int32_t unk278;                           // 278  std::int32_t
    unsigned char _pad_27C[0xC4];
    uint64_t unk340;                          // 340  std::uint64_t
    unsigned char _pad_348[0x268];
};

static_assert(sizeof(Struct_141099a40) == 0x5B0, "Struct_141099a40 layout");
static_assert(offsetof(Struct_141099a40, unk278) == 0x278, "Struct_141099a40 layout");
static_assert(offsetof(Struct_141099a40, unk340) == 0x340, "Struct_141099a40 layout");
