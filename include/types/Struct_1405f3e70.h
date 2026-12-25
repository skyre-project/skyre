// Struct_1405f3e70 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1405f3e70 {
    uint32_t unk00;                           // 00
    unsigned char _pad_4[0x2C];
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* unk40;                              // 40
    void* unk48;                              // 48
};

static_assert(sizeof(Struct_1405f3e70) == 0x50, "Struct_1405f3e70 layout");
static_assert(offsetof(Struct_1405f3e70, unk00) == 0x00, "Struct_1405f3e70 layout");
static_assert(offsetof(Struct_1405f3e70, unk30) == 0x30, "Struct_1405f3e70 layout");
static_assert(offsetof(Struct_1405f3e70, unk38) == 0x38, "Struct_1405f3e70 layout");
static_assert(offsetof(Struct_1405f3e70, unk40) == 0x40, "Struct_1405f3e70 layout");
static_assert(offsetof(Struct_1405f3e70, unk48) == 0x48, "Struct_1405f3e70 layout");
