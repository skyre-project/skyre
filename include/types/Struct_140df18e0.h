// Struct_140df18e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140df18e0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    int32_t unk18;                            // 18
    unsigned char _pad_1C[0x14];
    void* unk30;                              // 30
    void* unk38;                              // 38
    unsigned char _pad_40[0x2770];
    void* unk27B0;                            // 27B0
};

static_assert(sizeof(Struct_140df18e0) == 0x27B8, "Struct_140df18e0 layout");
static_assert(offsetof(Struct_140df18e0, unk00) == 0x00, "Struct_140df18e0 layout");
static_assert(offsetof(Struct_140df18e0, unk10) == 0x10, "Struct_140df18e0 layout");
static_assert(offsetof(Struct_140df18e0, unk18) == 0x18, "Struct_140df18e0 layout");
static_assert(offsetof(Struct_140df18e0, unk30) == 0x30, "Struct_140df18e0 layout");
static_assert(offsetof(Struct_140df18e0, unk38) == 0x38, "Struct_140df18e0 layout");
static_assert(offsetof(Struct_140df18e0, unk27B0) == 0x27B0, "Struct_140df18e0 layout");
