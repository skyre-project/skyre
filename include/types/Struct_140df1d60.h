// Struct_140df1d60 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140df1d60 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_140df1d60) == 0x38, "Struct_140df1d60 layout");
static_assert(offsetof(Struct_140df1d60, unk20) == 0x20, "Struct_140df1d60 layout");
static_assert(offsetof(Struct_140df1d60, unk28) == 0x28, "Struct_140df1d60 layout");
static_assert(offsetof(Struct_140df1d60, unk30) == 0x30, "Struct_140df1d60 layout");
