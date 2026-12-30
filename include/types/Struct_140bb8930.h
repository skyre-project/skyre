// Struct_140bb8930 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bb8930 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x10];
    int32_t boneCount;                        // 30  std::int32_t  // src: GUESS (confidence: medium) (limit of the bone index, sizes the pose memory)
    unsigned char _pad_34[0x4];
    void* unk38;                              // 38  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_40[0x20];
    int32_t floatSlotCount;                   // 60  std::int32_t  // src: GUESS (confidence: medium) (number of float slots, sizes the pose memory)
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_140bb8930) == 0x68, "Struct_140bb8930 layout");
static_assert(offsetof(Struct_140bb8930, unk18) == 0x18, "Struct_140bb8930 layout");
static_assert(offsetof(Struct_140bb8930, boneCount) == 0x30, "Struct_140bb8930 layout");
static_assert(offsetof(Struct_140bb8930, unk38) == 0x38, "Struct_140bb8930 layout");
static_assert(offsetof(Struct_140bb8930, floatSlotCount) == 0x60, "Struct_140bb8930 layout");
