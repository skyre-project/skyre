// Struct_140ad42b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ad42b0 {
    unsigned char _pad_0[0x10];
    void* legs;                               // 10  // src: GUESS (confidence: medium) (array of leg records, each with its own foot solver)
    int32_t legCount;                         // 18  // src: GUESS (confidence: medium) (set to the number of legs of the modifier)
    int32_t unk1C;                            // 1C
    unsigned char _pad_20[0x20];
    float verticalOffset;                     // 40  // src: GUESS (confidence: low) (computed foot error times a gain, used as an offset vector)
    float unk44;                              // 44
    uint8_t unk48;                            // 48
    uint8_t unk49;                            // 49
    uint8_t unk4A;                            // 4A
    unsigned char _pad_4B[0x1];
    float timestep;                           // 4C  // src: GUESS (confidence: medium) (passed as the timestep to scale every gain)
};

static_assert(sizeof(Struct_140ad42b0) == 0x50, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, legs) == 0x10, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, legCount) == 0x18, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk1C) == 0x1C, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, verticalOffset) == 0x40, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk44) == 0x44, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk48) == 0x48, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk49) == 0x49, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk4A) == 0x4A, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, timestep) == 0x4C, "Struct_140ad42b0 layout");
