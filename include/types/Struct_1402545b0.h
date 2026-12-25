// Struct_1402545b0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1402545b0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402545b0 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    int8_t unk18;                             // 18  std::int8_t
    unsigned char _pad_19[0x3];
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_1402545b0) == 0x20, "Struct_1402545b0 layout");
static_assert(offsetof(Struct_1402545b0, unk00) == 0x00, "Struct_1402545b0 layout");
static_assert(offsetof(Struct_1402545b0, unk08) == 0x08, "Struct_1402545b0 layout");
static_assert(offsetof(Struct_1402545b0, unk10) == 0x10, "Struct_1402545b0 layout");
static_assert(offsetof(Struct_1402545b0, unk18) == 0x18, "Struct_1402545b0 layout");
static_assert(offsetof(Struct_1402545b0, unk1C) == 0x1C, "Struct_1402545b0 layout");
