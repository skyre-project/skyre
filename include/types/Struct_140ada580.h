// Struct_140ada580 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ada580 {
    void* contexts;                           // 00  // src: GUESS (confidence: medium) (array of 80-byte contexts, one per character)
    void* unk08;                              // 08
    int64_t unk10;                            // 10
    unsigned char _pad_18[0x8];
    int32_t characterCount;                   // 20  // src: GUESS (confidence: medium) (bound of the loop over the characters)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_140ada580) == 0x28, "Struct_140ada580 layout");
static_assert(offsetof(Struct_140ada580, contexts) == 0x00, "Struct_140ada580 layout");
static_assert(offsetof(Struct_140ada580, unk08) == 0x08, "Struct_140ada580 layout");
static_assert(offsetof(Struct_140ada580, unk10) == 0x10, "Struct_140ada580 layout");
static_assert(offsetof(Struct_140ada580, characterCount) == 0x20, "Struct_140ada580 layout");
