// Struct_140a78d50 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140a78d50 {
    uint64_t unk00;                           // 00
    uint64_t unk08;                           // 08
    uint64_t unk10;                           // 10
    uint16_t unk18;                           // 18
    unsigned char _pad_1A[0x1E];
    uint32_t unk38;                           // 38
    unsigned char _pad_3C[0x4];
    uint64_t unk40;                           // 40
    uint64_t unk48;                           // 48
    uint64_t unk50;                           // 50
};

static_assert(sizeof(Struct_140a78d50) == 0x58, "Struct_140a78d50 layout");
static_assert(offsetof(Struct_140a78d50, unk00) == 0x00, "Struct_140a78d50 layout");
static_assert(offsetof(Struct_140a78d50, unk08) == 0x08, "Struct_140a78d50 layout");
static_assert(offsetof(Struct_140a78d50, unk10) == 0x10, "Struct_140a78d50 layout");
static_assert(offsetof(Struct_140a78d50, unk18) == 0x18, "Struct_140a78d50 layout");
static_assert(offsetof(Struct_140a78d50, unk38) == 0x38, "Struct_140a78d50 layout");
static_assert(offsetof(Struct_140a78d50, unk40) == 0x40, "Struct_140a78d50 layout");
static_assert(offsetof(Struct_140a78d50, unk48) == 0x48, "Struct_140a78d50 layout");
static_assert(offsetof(Struct_140a78d50, unk50) == 0x50, "Struct_140a78d50 layout");
