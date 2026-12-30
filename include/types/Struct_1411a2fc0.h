// Struct_1411a2fc0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411a2fc0 {
    unsigned char _pad_0[0x8];
    uint32_t validChunks;                     // 08  // src: GUESS (confidence: medium) (bits of the chunks present, used to detect duplicates)
    unsigned char _pad_C[0xD0];
    uint32_t unkDC;                           // DC
    unsigned char _pad_E0[0x10];
    void* unkF0;                              // F0
    void* unkF8;                              // F8
    uint32_t unk100;                          // 100
    uint8_t unk104;                           // 104
    unsigned char _pad_105[0x3];
};

static_assert(sizeof(Struct_1411a2fc0) == 0x108, "Struct_1411a2fc0 layout");
static_assert(offsetof(Struct_1411a2fc0, validChunks) == 0x08, "Struct_1411a2fc0 layout");
static_assert(offsetof(Struct_1411a2fc0, unkDC) == 0xDC, "Struct_1411a2fc0 layout");
static_assert(offsetof(Struct_1411a2fc0, unkF0) == 0xF0, "Struct_1411a2fc0 layout");
static_assert(offsetof(Struct_1411a2fc0, unkF8) == 0xF8, "Struct_1411a2fc0 layout");
static_assert(offsetof(Struct_1411a2fc0, unk100) == 0x100, "Struct_1411a2fc0 layout");
static_assert(offsetof(Struct_1411a2fc0, unk104) == 0x104, "Struct_1411a2fc0 layout");
