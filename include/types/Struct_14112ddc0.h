// Struct_14112ddc0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 6 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14112ddc0 {
    unsigned char _pad_0[0x10];
    int32_t unk10;                            // 10
    int32_t unk14;                            // 14
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_14112ddc0) == 0x20, "Struct_14112ddc0 layout");
static_assert(offsetof(Struct_14112ddc0, unk10) == 0x10, "Struct_14112ddc0 layout");
static_assert(offsetof(Struct_14112ddc0, unk14) == 0x14, "Struct_14112ddc0 layout");
static_assert(offsetof(Struct_14112ddc0, unk18) == 0x18, "Struct_14112ddc0 layout");
