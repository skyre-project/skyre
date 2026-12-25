// Struct_140ad7a00 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ad7a00 {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0xF4];
    void* unk130;                             // 130
    void* unk138;                             // 138
};

static_assert(sizeof(Struct_140ad7a00) == 0x140, "Struct_140ad7a00 layout");
static_assert(offsetof(Struct_140ad7a00, unk30) == 0x30, "Struct_140ad7a00 layout");
static_assert(offsetof(Struct_140ad7a00, unk38) == 0x38, "Struct_140ad7a00 layout");
static_assert(offsetof(Struct_140ad7a00, unk130) == 0x130, "Struct_140ad7a00 layout");
static_assert(offsetof(Struct_140ad7a00, unk138) == 0x138, "Struct_140ad7a00 layout");
