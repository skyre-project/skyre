// Struct_140d30e50 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d30e50 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x18];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_140d30e50) == 0x48, "Struct_140d30e50 layout");
static_assert(offsetof(Struct_140d30e50, unk00) == 0x00, "Struct_140d30e50 layout");
static_assert(offsetof(Struct_140d30e50, unk20) == 0x20, "Struct_140d30e50 layout");
static_assert(offsetof(Struct_140d30e50, unk40) == 0x40, "Struct_140d30e50 layout");
