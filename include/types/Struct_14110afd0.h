// Struct_14110afd0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14110afd0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    int32_t unk28;                            // 28
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_14110afd0) == 0x30, "Struct_14110afd0 layout");
static_assert(offsetof(Struct_14110afd0, unk00) == 0x00, "Struct_14110afd0 layout");
static_assert(offsetof(Struct_14110afd0, unk10) == 0x10, "Struct_14110afd0 layout");
static_assert(offsetof(Struct_14110afd0, unk18) == 0x18, "Struct_14110afd0 layout");
static_assert(offsetof(Struct_14110afd0, unk20) == 0x20, "Struct_14110afd0 layout");
static_assert(offsetof(Struct_14110afd0, unk28) == 0x28, "Struct_14110afd0 layout");
