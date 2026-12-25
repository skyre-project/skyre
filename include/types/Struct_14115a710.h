// Struct_14115a710 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14115a710 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    int32_t unk20;                            // 20
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_14115a710) == 0x30, "Struct_14115a710 layout");
static_assert(offsetof(Struct_14115a710, unk18) == 0x18, "Struct_14115a710 layout");
static_assert(offsetof(Struct_14115a710, unk20) == 0x20, "Struct_14115a710 layout");
static_assert(offsetof(Struct_14115a710, unk28) == 0x28, "Struct_14115a710 layout");
