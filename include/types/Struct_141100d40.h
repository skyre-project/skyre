// Struct_141100d40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141100d40 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x10];
    int32_t unk20;                            // 20
    int32_t unk24;                            // 24
    int32_t unk28;                            // 28
    unsigned char _pad_2C[0x8];
    int32_t unk34;                            // 34
};

static_assert(sizeof(Struct_141100d40) == 0x38, "Struct_141100d40 layout");
static_assert(offsetof(Struct_141100d40, unk00) == 0x00, "Struct_141100d40 layout");
static_assert(offsetof(Struct_141100d40, unk08) == 0x08, "Struct_141100d40 layout");
static_assert(offsetof(Struct_141100d40, unk20) == 0x20, "Struct_141100d40 layout");
static_assert(offsetof(Struct_141100d40, unk24) == 0x24, "Struct_141100d40 layout");
static_assert(offsetof(Struct_141100d40, unk28) == 0x28, "Struct_141100d40 layout");
static_assert(offsetof(Struct_141100d40, unk34) == 0x34, "Struct_141100d40 layout");
