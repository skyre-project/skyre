// Struct_1404059c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 23 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 23 functions, 24 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404059c0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    uint8_t havokFlags;                       // 18  std::uint8_t  // src: GUESS (confidence: medium) (bits telling whether the model has physics and may be a ragdoll)
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(Struct_1404059c0) == 0x20, "Struct_1404059c0 layout");
static_assert(offsetof(Struct_1404059c0, unk00) == 0x00, "Struct_1404059c0 layout");
static_assert(offsetof(Struct_1404059c0, havokFlags) == 0x18, "Struct_1404059c0 layout");
