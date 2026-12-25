// Struct_1410b04e0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1410b04e0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410b04e0 {
    unsigned char _pad_0[0x20];
    int32_t materialID;                       // 20  std::int32_t  // src: COMMONLIB +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1410b04e0) == 0x28, "Struct_1410b04e0 layout");
static_assert(offsetof(Struct_1410b04e0, materialID) == 0x20, "Struct_1410b04e0 layout");
