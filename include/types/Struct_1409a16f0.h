// Struct_1409a16f0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1409a16f0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint32_t unk20;                           // 20
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_1409a16f0) == 0x30, "Struct_1409a16f0 layout");
static_assert(offsetof(Struct_1409a16f0, unk10) == 0x10, "Struct_1409a16f0 layout");
static_assert(offsetof(Struct_1409a16f0, unk18) == 0x18, "Struct_1409a16f0 layout");
static_assert(offsetof(Struct_1409a16f0, unk20) == 0x20, "Struct_1409a16f0 layout");
static_assert(offsetof(Struct_1409a16f0, unk28) == 0x28, "Struct_1409a16f0 layout");
