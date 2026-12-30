// Struct_140d951c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d951c0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    int64_t unk10;                            // 10
    unsigned char _pad_18[0x18];
    void* environment;                        // 30  // src: GUESS (confidence: medium) (script environment used to make the style)
};

static_assert(sizeof(Struct_140d951c0) == 0x38, "Struct_140d951c0 layout");
static_assert(offsetof(Struct_140d951c0, unk08) == 0x08, "Struct_140d951c0 layout");
static_assert(offsetof(Struct_140d951c0, unk10) == 0x10, "Struct_140d951c0 layout");
static_assert(offsetof(Struct_140d951c0, environment) == 0x30, "Struct_140d951c0 layout");
