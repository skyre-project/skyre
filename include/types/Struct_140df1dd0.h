// Struct_140df1dd0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140df1dd0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
    uint8_t unk38;                            // 38
    unsigned char _pad_39[0x7];
};

static_assert(sizeof(Struct_140df1dd0) == 0x40, "Struct_140df1dd0 layout");
static_assert(offsetof(Struct_140df1dd0, unk00) == 0x00, "Struct_140df1dd0 layout");
static_assert(offsetof(Struct_140df1dd0, unk20) == 0x20, "Struct_140df1dd0 layout");
static_assert(offsetof(Struct_140df1dd0, unk28) == 0x28, "Struct_140df1dd0 layout");
static_assert(offsetof(Struct_140df1dd0, unk30) == 0x30, "Struct_140df1dd0 layout");
static_assert(offsetof(Struct_140df1dd0, unk38) == 0x38, "Struct_140df1dd0 layout");
