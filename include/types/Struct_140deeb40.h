// Struct_140deeb40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140deeb40 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08
    unsigned char _pad_C[0x14];
    void* unk20;                              // 20
    uint32_t unk28;                           // 28
    unsigned char _pad_2C[0x14];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_140deeb40) == 0x48, "Struct_140deeb40 layout");
static_assert(offsetof(Struct_140deeb40, unk08) == 0x08, "Struct_140deeb40 layout");
static_assert(offsetof(Struct_140deeb40, unk20) == 0x20, "Struct_140deeb40 layout");
static_assert(offsetof(Struct_140deeb40, unk28) == 0x28, "Struct_140deeb40 layout");
static_assert(offsetof(Struct_140deeb40, unk40) == 0x40, "Struct_140deeb40 layout");
