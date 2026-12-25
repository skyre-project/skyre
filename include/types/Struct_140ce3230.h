// Struct_140ce3230 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140ce3230; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ce3230 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    unsigned char _pad_8[0x30];
};

static_assert(sizeof(Struct_140ce3230) == 0x38, "Struct_140ce3230 layout");
static_assert(offsetof(Struct_140ce3230, unk00) == 0x00, "Struct_140ce3230 layout");
static_assert(offsetof(Struct_140ce3230, unk04) == 0x04, "Struct_140ce3230 layout");
