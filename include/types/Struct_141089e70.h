// Struct_141089e70 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_141089e70; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141089e70 {
    unsigned char _pad_0[0x18];
    void* serializable;                       // 18  // src: COMMONLIB +0x18 (old: unk18)
    int32_t materialID;                       // 20  std::int32_t  // src: COMMONLIB +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_141089e70) == 0x28, "Struct_141089e70 layout");
static_assert(offsetof(Struct_141089e70, serializable) == 0x18, "Struct_141089e70 layout");
static_assert(offsetof(Struct_141089e70, materialID) == 0x20, "Struct_141089e70 layout");
