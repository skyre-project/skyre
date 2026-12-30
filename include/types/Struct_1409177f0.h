// Struct_1409177f0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1409177f0 {
    unsigned char _pad_0[0x8];
    void* entries;                            // 08  // src: GUESS (confidence: medium) (storage of the sorted array searched and inserted into)
    uint32_t unk10;                           // 10
    unsigned char _pad_14[0x4];
    uint32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1409177f0) == 0x20, "Struct_1409177f0 layout");
static_assert(offsetof(Struct_1409177f0, entries) == 0x08, "Struct_1409177f0 layout");
static_assert(offsetof(Struct_1409177f0, unk10) == 0x10, "Struct_1409177f0 layout");
static_assert(offsetof(Struct_1409177f0, unk18) == 0x18, "Struct_1409177f0 layout");
