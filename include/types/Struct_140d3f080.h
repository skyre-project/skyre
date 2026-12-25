// Struct_140d3f080 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d3f080 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    char unk20;                               // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(Struct_140d3f080) == 0x28, "Struct_140d3f080 layout");
static_assert(offsetof(Struct_140d3f080, unk00) == 0x00, "Struct_140d3f080 layout");
static_assert(offsetof(Struct_140d3f080, unk08) == 0x08, "Struct_140d3f080 layout");
static_assert(offsetof(Struct_140d3f080, unk10) == 0x10, "Struct_140d3f080 layout");
static_assert(offsetof(Struct_140d3f080, unk18) == 0x18, "Struct_140d3f080 layout");
static_assert(offsetof(Struct_140d3f080, unk20) == 0x20, "Struct_140d3f080 layout");
