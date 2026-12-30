// Struct_14100e750 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14100e750 {
    unsigned char _pad_0[0x14];
    int32_t unk14;                            // 14  std::int32_t
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x6];
    char unk22;                               // 22
    unsigned char _pad_23[0x15];
    void* device;                             // 38  // src: GUESS (confidence: medium) (graphics device given to the texture capture)
    void* context;                            // 40  // src: GUESS (confidence: medium) (device context given to the texture capture)
};

static_assert(sizeof(Struct_14100e750) == 0x48, "Struct_14100e750 layout");
static_assert(offsetof(Struct_14100e750, unk14) == 0x14, "Struct_14100e750 layout");
static_assert(offsetof(Struct_14100e750, unk18) == 0x18, "Struct_14100e750 layout");
static_assert(offsetof(Struct_14100e750, unk22) == 0x22, "Struct_14100e750 layout");
static_assert(offsetof(Struct_14100e750, device) == 0x38, "Struct_14100e750 layout");
static_assert(offsetof(Struct_14100e750, context) == 0x40, "Struct_14100e750 layout");
