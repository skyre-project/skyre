// Struct_140d69770 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d69770 {
    unsigned char _pad_0[0x70];
    void* unk70;                              // 70
    uint64_t unk78;                           // 78
    unsigned char _pad_80[0x50];
    void* unkD0;                              // D0
};

static_assert(sizeof(Struct_140d69770) == 0xD8, "Struct_140d69770 layout");
static_assert(offsetof(Struct_140d69770, unk70) == 0x70, "Struct_140d69770 layout");
static_assert(offsetof(Struct_140d69770, unk78) == 0x78, "Struct_140d69770 layout");
static_assert(offsetof(Struct_140d69770, unkD0) == 0xD0, "Struct_140d69770 layout");
