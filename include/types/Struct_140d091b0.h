// Struct_140d091b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 7 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d091b0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_140d091b0) == 0x48, "Struct_140d091b0 layout");
static_assert(offsetof(Struct_140d091b0, unk10) == 0x10, "Struct_140d091b0 layout");
static_assert(offsetof(Struct_140d091b0, unk18) == 0x18, "Struct_140d091b0 layout");
static_assert(offsetof(Struct_140d091b0, unk20) == 0x20, "Struct_140d091b0 layout");
static_assert(offsetof(Struct_140d091b0, unk30) == 0x30, "Struct_140d091b0 layout");
static_assert(offsetof(Struct_140d091b0, unk38) == 0x38, "Struct_140d091b0 layout");
static_assert(offsetof(Struct_140d091b0, unk40) == 0x40, "Struct_140d091b0 layout");
