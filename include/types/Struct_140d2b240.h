// Struct_140d2b240 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d2b240 {
    unsigned char _pad_0[0xE8];
    int64_t unkE8;                            // E8
    void* unkF0;                              // F0
    uint8_t unkF8;                            // F8
    unsigned char _pad_F9[0x7];
};

static_assert(sizeof(Struct_140d2b240) == 0x100, "Struct_140d2b240 layout");
static_assert(offsetof(Struct_140d2b240, unkE8) == 0xE8, "Struct_140d2b240 layout");
static_assert(offsetof(Struct_140d2b240, unkF0) == 0xF0, "Struct_140d2b240 layout");
static_assert(offsetof(Struct_140d2b240, unkF8) == 0xF8, "Struct_140d2b240 layout");
