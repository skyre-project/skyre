// Struct_140c3c8c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c3c8c0 {
    unsigned char _pad_0[0x14];
    int32_t sectionCount;                     // 14  // src: GUESS (confidence: medium) (number of sections in the packed file)
    int32_t unk18;                            // 18
    int32_t unk1C;                            // 1C
};

static_assert(sizeof(Struct_140c3c8c0) == 0x20, "Struct_140c3c8c0 layout");
static_assert(offsetof(Struct_140c3c8c0, sectionCount) == 0x14, "Struct_140c3c8c0 layout");
static_assert(offsetof(Struct_140c3c8c0, unk18) == 0x18, "Struct_140c3c8c0 layout");
static_assert(offsetof(Struct_140c3c8c0, unk1C) == 0x1C, "Struct_140c3c8c0 layout");
