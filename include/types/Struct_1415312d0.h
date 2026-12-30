// Struct_1415312d0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415312d0 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    float rangeFactor;                        // 2C  // src: GUESS (confidence: medium) (lighting setting handed to the buffer generator)
    uint32_t volumeWidth;                     // 30  std::uint32_t  // src: GUESS (confidence: medium) (width of the volume, divided into compute groups)
    uint32_t volumeHeight;                    // 34  std::uint32_t  // src: GUESS (confidence: medium) (height of the volume, divided into compute groups)
    uint32_t volumeDepth;                     // 38  std::uint32_t  // src: GUESS (confidence: medium) (number of depth slices looped over)
    unsigned char _pad_3C[0x4];
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unk48;                           // 48  std::uint64_t
    void* unk50;                              // 50
    void* unk58;                              // 58
    uint64_t noiseTexture;                    // 60  std::uint64_t  // src: GUESS (confidence: medium) (three dimensional noise texture made on first use)
    uint64_t lightingTexture;                 // 68  std::uint64_t  // src: GUESS (confidence: medium) (first volume target, swapped during the depth passes)
    uint64_t swapLightingTexture;             // 70  std::uint64_t  // src: GUESS (confidence: low) (second volume target, swapped during the depth passes)
    uint64_t unk78;                           // 78  std::uint64_t
    uint64_t depthRangeBuffer;                // 80  std::uint64_t  // src: GUESS (confidence: low) (float buffer refilled when the range factor changes)
    uint32_t unk88;                           // 88  std::uint32_t
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_1415312d0) == 0x90, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk00) == 0x00, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk04) == 0x04, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk08) == 0x08, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk0C) == 0x0C, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk10) == 0x10, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk14) == 0x14, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk18) == 0x18, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk1C) == 0x1C, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk20) == 0x20, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk24) == 0x24, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk28) == 0x28, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, rangeFactor) == 0x2C, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, volumeWidth) == 0x30, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, volumeHeight) == 0x34, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, volumeDepth) == 0x38, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk40) == 0x40, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk48) == 0x48, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk50) == 0x50, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk58) == 0x58, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, noiseTexture) == 0x60, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, lightingTexture) == 0x68, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, swapLightingTexture) == 0x70, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk78) == 0x78, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, depthRangeBuffer) == 0x80, "Struct_1415312d0 layout");
static_assert(offsetof(Struct_1415312d0, unk88) == 0x88, "Struct_1415312d0 layout");
