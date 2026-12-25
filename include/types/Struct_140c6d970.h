// Struct_140c6d970 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 8 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c6d970 {
    unsigned char _pad_0[0xB0];
    int32_t unkB0;                            // B0
    unsigned char _pad_B4[0x4];
    void* unkB8;                              // B8
    unsigned char _pad_C0[0x78];
    int64_t unk138;                           // 138
};

static_assert(sizeof(Struct_140c6d970) == 0x140, "Struct_140c6d970 layout");
static_assert(offsetof(Struct_140c6d970, unkB0) == 0xB0, "Struct_140c6d970 layout");
static_assert(offsetof(Struct_140c6d970, unkB8) == 0xB8, "Struct_140c6d970 layout");
static_assert(offsetof(Struct_140c6d970, unk138) == 0x138, "Struct_140c6d970 layout");
