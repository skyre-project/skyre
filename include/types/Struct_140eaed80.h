// Struct_140eaed80 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140eaed80; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140eaed80 {
    unsigned char _pad_0[0x14];
    uint32_t unk14;                           // 14  std::uint32_t
    void* unk18;                              // 18
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
    unsigned char _pad_28[0x18];
};

static_assert(sizeof(Struct_140eaed80) == 0x40, "Struct_140eaed80 layout");
static_assert(offsetof(Struct_140eaed80, unk14) == 0x14, "Struct_140eaed80 layout");
static_assert(offsetof(Struct_140eaed80, unk18) == 0x18, "Struct_140eaed80 layout");
static_assert(offsetof(Struct_140eaed80, unk20) == 0x20, "Struct_140eaed80 layout");
static_assert(offsetof(Struct_140eaed80, unk24) == 0x24, "Struct_140eaed80 layout");
