// Struct_140d0faf0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d0faf0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint32_t refCountAndFlags;                // 10  // src: GUESS (confidence: low) (garbage collector bits are set and tested in the count word)
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_140d0faf0) == 0x20, "Struct_140d0faf0 layout");
static_assert(offsetof(Struct_140d0faf0, unk08) == 0x08, "Struct_140d0faf0 layout");
static_assert(offsetof(Struct_140d0faf0, refCountAndFlags) == 0x10, "Struct_140d0faf0 layout");
static_assert(offsetof(Struct_140d0faf0, unk18) == 0x18, "Struct_140d0faf0 layout");
