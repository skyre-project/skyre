// Struct_140bcab40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140bcab40 {
    unsigned char _pad_0[0x4];
    int32_t trackCount;                       // 04  // src: GUESS (confidence: medium) (must be above two before the pose is used)
    unsigned char _pad_8[0x2A];
    uint16_t boneCount;                       // 32  // src: GUESS (confidence: medium) (number of bones in the pose track)
    uint16_t unk34;                           // 34
    unsigned char _pad_36[0x2];
    float unk38;                              // 38
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140bcab40) == 0x40, "Struct_140bcab40 layout");
static_assert(offsetof(Struct_140bcab40, trackCount) == 0x04, "Struct_140bcab40 layout");
static_assert(offsetof(Struct_140bcab40, boneCount) == 0x32, "Struct_140bcab40 layout");
static_assert(offsetof(Struct_140bcab40, unk34) == 0x34, "Struct_140bcab40 layout");
static_assert(offsetof(Struct_140bcab40, unk38) == 0x38, "Struct_140bcab40 layout");
