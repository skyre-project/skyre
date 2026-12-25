// Struct_140f6a250 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140f6a250; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f6a250 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
};

static_assert(sizeof(Struct_140f6a250) == 0x18, "Struct_140f6a250 layout");
static_assert(offsetof(Struct_140f6a250, unk00) == 0x00, "Struct_140f6a250 layout");
static_assert(offsetof(Struct_140f6a250, unk08) == 0x08, "Struct_140f6a250 layout");
static_assert(offsetof(Struct_140f6a250, unk10) == 0x10, "Struct_140f6a250 layout");
static_assert(offsetof(Struct_140f6a250, unk14) == 0x14, "Struct_140f6a250 layout");
