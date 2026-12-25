// Struct_141088a70 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_141088a70; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141088a70 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    uint64_t serializable;                    // 18  std::uint64_t  // src: COMMONLIB +0x18 (old: unk18)
    uint32_t materialID;                      // 20  std::uint32_t  // src: COMMONLIB +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_141088a70) == 0x28, "Struct_141088a70 layout");
static_assert(offsetof(Struct_141088a70, unk00) == 0x00, "Struct_141088a70 layout");
static_assert(offsetof(Struct_141088a70, serializable) == 0x18, "Struct_141088a70 layout");
static_assert(offsetof(Struct_141088a70, materialID) == 0x20, "Struct_141088a70 layout");
