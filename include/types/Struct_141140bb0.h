// Struct_141140bb0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141140bb0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint32_t unk20;                           // 20
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28
    void* unk30;                              // 30
    uint32_t unk38;                           // 38
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_141140bb0) == 0x40, "Struct_141140bb0 layout");
static_assert(offsetof(Struct_141140bb0, unk10) == 0x10, "Struct_141140bb0 layout");
static_assert(offsetof(Struct_141140bb0, unk18) == 0x18, "Struct_141140bb0 layout");
static_assert(offsetof(Struct_141140bb0, unk20) == 0x20, "Struct_141140bb0 layout");
static_assert(offsetof(Struct_141140bb0, unk28) == 0x28, "Struct_141140bb0 layout");
static_assert(offsetof(Struct_141140bb0, unk30) == 0x30, "Struct_141140bb0 layout");
static_assert(offsetof(Struct_141140bb0, unk38) == 0x38, "Struct_141140bb0 layout");
