// Struct_141131b40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141131b40 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint32_t unk18;                           // 18
    uint32_t unk1C;                           // 1C
};

static_assert(sizeof(Struct_141131b40) == 0x20, "Struct_141131b40 layout");
static_assert(offsetof(Struct_141131b40, unk10) == 0x10, "Struct_141131b40 layout");
static_assert(offsetof(Struct_141131b40, unk18) == 0x18, "Struct_141131b40 layout");
static_assert(offsetof(Struct_141131b40, unk1C) == 0x1C, "Struct_141131b40 layout");
