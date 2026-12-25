// Struct_140d80d40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d80d40 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x60];
    uint64_t unk80;                           // 80
    uint64_t unk88;                           // 88
};

static_assert(sizeof(Struct_140d80d40) == 0x90, "Struct_140d80d40 layout");
static_assert(offsetof(Struct_140d80d40, unk18) == 0x18, "Struct_140d80d40 layout");
static_assert(offsetof(Struct_140d80d40, unk80) == 0x80, "Struct_140d80d40 layout");
static_assert(offsetof(Struct_140d80d40, unk88) == 0x88, "Struct_140d80d40 layout");
