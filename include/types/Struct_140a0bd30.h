// Struct_140a0bd30 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140a0bd30; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a0bd30 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x20];
    uint64_t unk28;                           // 28  std::uint64_t
    void* unk30;                              // 30
    unsigned char _pad_38[0x18];
    int64_t unk50;                            // 50  std::int64_t
};

static_assert(sizeof(Struct_140a0bd30) == 0x58, "Struct_140a0bd30 layout");
static_assert(offsetof(Struct_140a0bd30, unk00) == 0x00, "Struct_140a0bd30 layout");
static_assert(offsetof(Struct_140a0bd30, unk28) == 0x28, "Struct_140a0bd30 layout");
static_assert(offsetof(Struct_140a0bd30, unk30) == 0x30, "Struct_140a0bd30 layout");
static_assert(offsetof(Struct_140a0bd30, unk50) == 0x50, "Struct_140a0bd30 layout");
