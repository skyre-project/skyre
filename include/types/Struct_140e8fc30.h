// Struct_140e8fc30 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e8fc30 {
    uint64_t unk00;                           // 00
    uint32_t unk08;                           // 08
    uint32_t unk0C;                           // 0C
    int32_t unk10;                            // 10
    uint32_t unk14;                           // 14
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_140e8fc30) == 0x20, "Struct_140e8fc30 layout");
static_assert(offsetof(Struct_140e8fc30, unk00) == 0x00, "Struct_140e8fc30 layout");
static_assert(offsetof(Struct_140e8fc30, unk08) == 0x08, "Struct_140e8fc30 layout");
static_assert(offsetof(Struct_140e8fc30, unk0C) == 0x0C, "Struct_140e8fc30 layout");
static_assert(offsetof(Struct_140e8fc30, unk10) == 0x10, "Struct_140e8fc30 layout");
static_assert(offsetof(Struct_140e8fc30, unk14) == 0x14, "Struct_140e8fc30 layout");
static_assert(offsetof(Struct_140e8fc30, unk18) == 0x18, "Struct_140e8fc30 layout");
