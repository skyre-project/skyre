// Struct_14106cbc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14106cbc0 {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    unsigned char _pad_38[0x10];
    uint8_t unk48[52];                        // 48  std::uint8_t [0x34]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk7C[16];                        // 7C  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk8C[16];                        // 8C  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk9C;                            // 9C  std::int32_t
    float translateX;                         // A0  // src: GUESS (confidence: medium) (copied as the x translation, also used for a distance)
    float translateY;                         // A4  // src: GUESS (confidence: medium) (copied as the y translation, also used for a distance)
    float translateZ;                         // A8  // src: GUESS (confidence: medium) (copied as the z translation, also used for a distance)
    unsigned char _pad_AC[0x4];
};

static_assert(sizeof(Struct_14106cbc0) == 0xB0, "Struct_14106cbc0 layout");
static_assert(offsetof(Struct_14106cbc0, unk30) == 0x30, "Struct_14106cbc0 layout");
static_assert(offsetof(Struct_14106cbc0, unk48) == 0x48, "Struct_14106cbc0 layout");
static_assert(offsetof(Struct_14106cbc0, unk7C) == 0x7C, "Struct_14106cbc0 layout");
static_assert(offsetof(Struct_14106cbc0, unk8C) == 0x8C, "Struct_14106cbc0 layout");
static_assert(offsetof(Struct_14106cbc0, unk9C) == 0x9C, "Struct_14106cbc0 layout");
static_assert(offsetof(Struct_14106cbc0, translateX) == 0xA0, "Struct_14106cbc0 layout");
static_assert(offsetof(Struct_14106cbc0, translateY) == 0xA4, "Struct_14106cbc0 layout");
static_assert(offsetof(Struct_14106cbc0, translateZ) == 0xA8, "Struct_14106cbc0 layout");
