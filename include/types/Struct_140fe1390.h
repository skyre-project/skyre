// Struct_140fe1390 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140fe1390; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fe1390 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x70];
    int32_t unk78;                            // 78  std::int32_t
    unsigned char _pad_7C[0x1C];
};

static_assert(sizeof(Struct_140fe1390) == 0x98, "Struct_140fe1390 layout");
static_assert(offsetof(Struct_140fe1390, unk00) == 0x00, "Struct_140fe1390 layout");
static_assert(offsetof(Struct_140fe1390, unk78) == 0x78, "Struct_140fe1390 layout");
