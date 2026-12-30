// Struct_140deec70 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140deec70 {
    unsigned char _pad_0[0x148];
    uint32_t sliceCount;                      // 148  // src: GUESS (confidence: medium) (loop limit over the slices whose texture coordinates are scaled)
    uint32_t unk14C;                          // 14C
    void* unk150;                             // 150
};

static_assert(sizeof(Struct_140deec70) == 0x158, "Struct_140deec70 layout");
static_assert(offsetof(Struct_140deec70, sliceCount) == 0x148, "Struct_140deec70 layout");
static_assert(offsetof(Struct_140deec70, unk14C) == 0x14C, "Struct_140deec70 layout");
static_assert(offsetof(Struct_140deec70, unk150) == 0x150, "Struct_140deec70 layout");
