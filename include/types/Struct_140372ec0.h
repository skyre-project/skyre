// Struct_140372ec0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140372ec0 {
    unsigned char _pad_0[0x6C];
    int32_t unk6C;                            // 6C  std::int32_t
    int32_t unk70;                            // 70  std::int32_t
    int32_t unk74;                            // 74  std::int32_t
    unsigned char _pad_78[0x24];
    int32_t unk9C;                            // 9C  std::int32_t
    uint32_t positionX;                       // A0  std::uint32_t  // src: GUESS (confidence: medium) (first part of the camera position)
    uint32_t unkA4;                           // A4  std::uint32_t
    uint32_t unkA8;                           // A8  std::uint32_t
    unsigned char _pad_AC[0xA4];
    uint8_t unk150[16];                       // 150  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk160;                          // 160  std::uint64_t
    int32_t unk168;                           // 168  std::int32_t
    unsigned char _pad_16C[0x4];
    float unk170;                             // 170
    unsigned char _pad_174[0x4];
};

static_assert(sizeof(Struct_140372ec0) == 0x178, "Struct_140372ec0 layout");
static_assert(offsetof(Struct_140372ec0, unk6C) == 0x6C, "Struct_140372ec0 layout");
static_assert(offsetof(Struct_140372ec0, unk70) == 0x70, "Struct_140372ec0 layout");
static_assert(offsetof(Struct_140372ec0, unk74) == 0x74, "Struct_140372ec0 layout");
static_assert(offsetof(Struct_140372ec0, unk9C) == 0x9C, "Struct_140372ec0 layout");
static_assert(offsetof(Struct_140372ec0, positionX) == 0xA0, "Struct_140372ec0 layout");
static_assert(offsetof(Struct_140372ec0, unkA4) == 0xA4, "Struct_140372ec0 layout");
static_assert(offsetof(Struct_140372ec0, unkA8) == 0xA8, "Struct_140372ec0 layout");
static_assert(offsetof(Struct_140372ec0, unk150) == 0x150, "Struct_140372ec0 layout");
static_assert(offsetof(Struct_140372ec0, unk160) == 0x160, "Struct_140372ec0 layout");
static_assert(offsetof(Struct_140372ec0, unk168) == 0x168, "Struct_140372ec0 layout");
static_assert(offsetof(Struct_140372ec0, unk170) == 0x170, "Struct_140372ec0 layout");
