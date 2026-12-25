// Struct_140c00dd0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c00dd0 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08
    uint32_t unk0C;                           // 0C
    void* unk10;                              // 10
    uint32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140c00dd0) == 0x20, "Struct_140c00dd0 layout");
static_assert(offsetof(Struct_140c00dd0, unk00) == 0x00, "Struct_140c00dd0 layout");
static_assert(offsetof(Struct_140c00dd0, unk08) == 0x08, "Struct_140c00dd0 layout");
static_assert(offsetof(Struct_140c00dd0, unk0C) == 0x0C, "Struct_140c00dd0 layout");
static_assert(offsetof(Struct_140c00dd0, unk10) == 0x10, "Struct_140c00dd0 layout");
static_assert(offsetof(Struct_140c00dd0, unk18) == 0x18, "Struct_140c00dd0 layout");
