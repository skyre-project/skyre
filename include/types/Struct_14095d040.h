// Struct_14095d040 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14095d040 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint16_t unk18;                           // 18
    uint16_t unk1A;                           // 1A
    unsigned char _pad_1C[0x24];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_14095d040) == 0x48, "Struct_14095d040 layout");
static_assert(offsetof(Struct_14095d040, unk10) == 0x10, "Struct_14095d040 layout");
static_assert(offsetof(Struct_14095d040, unk18) == 0x18, "Struct_14095d040 layout");
static_assert(offsetof(Struct_14095d040, unk1A) == 0x1A, "Struct_14095d040 layout");
static_assert(offsetof(Struct_14095d040, unk40) == 0x40, "Struct_14095d040 layout");
