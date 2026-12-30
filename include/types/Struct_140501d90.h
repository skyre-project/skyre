// Struct_140501d90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140501d90 {
    unsigned char _pad_0[0x10];
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float unk18;                              // 18
    unsigned char _pad_1C[0x3C];
    float destinationX;                       // 58  // src: GUESS (confidence: medium) (first part of the flight destination point)
    float unk5C;                              // 5C
    float destinationZ;                       // 60  // src: GUESS (confidence: medium) (height of the flight destination point)
    unsigned char _pad_64[0x1F];
    char unk83;                               // 83
    unsigned char _pad_84[0x8];
    float unk8C;                              // 8C
    unsigned char _pad_90[0x30];
    float unkC0;                              // C0
    unsigned char _pad_C4[0x4];
};

static_assert(sizeof(Struct_140501d90) == 0xC8, "Struct_140501d90 layout");
static_assert(offsetof(Struct_140501d90, unk10) == 0x10, "Struct_140501d90 layout");
static_assert(offsetof(Struct_140501d90, unk18) == 0x18, "Struct_140501d90 layout");
static_assert(offsetof(Struct_140501d90, destinationX) == 0x58, "Struct_140501d90 layout");
static_assert(offsetof(Struct_140501d90, unk5C) == 0x5C, "Struct_140501d90 layout");
static_assert(offsetof(Struct_140501d90, destinationZ) == 0x60, "Struct_140501d90 layout");
static_assert(offsetof(Struct_140501d90, unk83) == 0x83, "Struct_140501d90 layout");
static_assert(offsetof(Struct_140501d90, unk8C) == 0x8C, "Struct_140501d90 layout");
static_assert(offsetof(Struct_140501d90, unkC0) == 0xC0, "Struct_140501d90 layout");
