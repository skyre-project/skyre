// Struct_1411a5ba0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411a5ba0 {
    unsigned char _pad_0[0x18];
    uint32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
    uint64_t unk20;                           // 20
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30
    uint64_t unk38;                           // 38
};

static_assert(sizeof(Struct_1411a5ba0) == 0x40, "Struct_1411a5ba0 layout");
static_assert(offsetof(Struct_1411a5ba0, unk18) == 0x18, "Struct_1411a5ba0 layout");
static_assert(offsetof(Struct_1411a5ba0, unk20) == 0x20, "Struct_1411a5ba0 layout");
static_assert(offsetof(Struct_1411a5ba0, unk30) == 0x30, "Struct_1411a5ba0 layout");
static_assert(offsetof(Struct_1411a5ba0, unk38) == 0x38, "Struct_1411a5ba0 layout");
