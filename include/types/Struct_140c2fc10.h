// Struct_140c2fc10 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c2fc10 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x48];
    float unk70;                              // 70
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(Struct_140c2fc10) == 0x78, "Struct_140c2fc10 layout");
static_assert(offsetof(Struct_140c2fc10, unk00) == 0x00, "Struct_140c2fc10 layout");
static_assert(offsetof(Struct_140c2fc10, unk08) == 0x08, "Struct_140c2fc10 layout");
static_assert(offsetof(Struct_140c2fc10, unk10) == 0x10, "Struct_140c2fc10 layout");
static_assert(offsetof(Struct_140c2fc10, unk18) == 0x18, "Struct_140c2fc10 layout");
static_assert(offsetof(Struct_140c2fc10, unk20) == 0x20, "Struct_140c2fc10 layout");
static_assert(offsetof(Struct_140c2fc10, unk70) == 0x70, "Struct_140c2fc10 layout");
