// Struct_14130a390 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14130a390 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
    unsigned char _pad_20[0xC0];
    void* unkE0;                              // E0
    unsigned char _pad_E8[0x8];
    unsigned char jobBuffers[48];             // F0  // src: GUESS (confidence: low) (two vectors inside the job queue, destroyed together)
    void* unk120;                             // 120
    unsigned char _pad_128[0x20];
    void* releaseArgument;                    // 148  // src: GUESS (confidence: low) (passed to the release function, then cleared)
    unsigned char releaseFunction[8];         // 150  // src: GUESS (confidence: medium) (function called on the kept pointer at destruction)
};

static_assert(sizeof(Struct_14130a390) == 0x158, "Struct_14130a390 layout");
static_assert(offsetof(Struct_14130a390, unk00) == 0x00, "Struct_14130a390 layout");
static_assert(offsetof(Struct_14130a390, unk18) == 0x18, "Struct_14130a390 layout");
static_assert(offsetof(Struct_14130a390, unkE0) == 0xE0, "Struct_14130a390 layout");
static_assert(offsetof(Struct_14130a390, jobBuffers) == 0xF0, "Struct_14130a390 layout");
static_assert(offsetof(Struct_14130a390, unk120) == 0x120, "Struct_14130a390 layout");
static_assert(offsetof(Struct_14130a390, releaseArgument) == 0x148, "Struct_14130a390 layout");
static_assert(offsetof(Struct_14130a390, releaseFunction) == 0x150, "Struct_14130a390 layout");
