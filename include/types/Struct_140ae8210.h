// Struct_140ae8210 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ae8210 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_140ae8210) == 0x20, "Struct_140ae8210 layout");
static_assert(offsetof(Struct_140ae8210, unk00) == 0x00, "Struct_140ae8210 layout");
static_assert(offsetof(Struct_140ae8210, unk08) == 0x08, "Struct_140ae8210 layout");
static_assert(offsetof(Struct_140ae8210, unk18) == 0x18, "Struct_140ae8210 layout");
