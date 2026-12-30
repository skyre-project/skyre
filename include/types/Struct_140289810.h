// Struct_140289810 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140289810 {
    unsigned char _pad_0[0x4];
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
    float rumbleDuration;                     // 10  // src: GUESS (confidence: medium) (duration of the controller rumble when the weapon fires)
    unsigned char _pad_14[0x4];
    uint8_t projectileCount;                  // 18  std::uint8_t  // src: GUESS (confidence: medium) (number of projectiles per shot, one by default)
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(Struct_140289810) == 0x20, "Struct_140289810 layout");
static_assert(offsetof(Struct_140289810, unk04) == 0x04, "Struct_140289810 layout");
static_assert(offsetof(Struct_140289810, unk08) == 0x08, "Struct_140289810 layout");
static_assert(offsetof(Struct_140289810, unk0C) == 0x0C, "Struct_140289810 layout");
static_assert(offsetof(Struct_140289810, rumbleDuration) == 0x10, "Struct_140289810 layout");
static_assert(offsetof(Struct_140289810, projectileCount) == 0x18, "Struct_140289810 layout");
