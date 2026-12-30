// Struct_1415c41f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415c41f0 {
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                           // 0C  std::uint32_t
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    unsigned char _pad_1C[0x3C];
    void* imageEntries;                       // 58  // src: GUESS (confidence: medium) (array of image entries, indexed by the selected index)
    uint32_t unk60;                           // 60  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_64[0x4];
    int32_t imageCount;                       // 68  std::int32_t  // src: GUESS (confidence: medium) (size of the image entry array, checked before indexing)
    unsigned char _pad_6C[0x4];
    float unk70;                              // 70
    float unk74;                              // 74
    unsigned char _pad_78[0x18];
    uint32_t selectedIndex;                   // 90  std::uint32_t  // src: GUESS (confidence: medium) (compared with the count, then indexes the image entries)
    unsigned char _pad_94[0x4];
    float unk98;                              // 98
    unsigned char _pad_9C[0x1];
    uint8_t unk9D;                            // 9D  std::uint8_t
    uint8_t unk9E;                            // 9E  std::uint8_t
    unsigned char _pad_9F[0x1];
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x8];
    void* unkB0;                              // B0
};

static_assert(sizeof(Struct_1415c41f0) == 0xB8, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, unk0C) == 0x0C, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, unk10) == 0x10, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, unk14) == 0x14, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, unk18) == 0x18, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, imageEntries) == 0x58, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, unk60) == 0x60, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, imageCount) == 0x68, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, unk70) == 0x70, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, unk74) == 0x74, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, selectedIndex) == 0x90, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, unk98) == 0x98, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, unk9D) == 0x9D, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, unk9E) == 0x9E, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, unkA0) == 0xA0, "Struct_1415c41f0 layout");
static_assert(offsetof(Struct_1415c41f0, unkB0) == 0xB0, "Struct_1415c41f0 layout");
