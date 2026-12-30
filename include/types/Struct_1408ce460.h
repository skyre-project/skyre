// Struct_1408ce460 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408ce460 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    void* losGridMap;                         // 08  // src: GUESS (confidence: medium) (reference-counted line of sight grid map released on teardown)
    uint64_t points;                          // 10  std::uint64_t  // src: GUESS (confidence: low) (array of twelve byte elements copied from the source)
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint32_t pointCount;                      // 20  std::uint32_t  // src: GUESS (confidence: low) (size of the array of twelve byte elements)
    unsigned char _pad_24[0x4];
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    void* losMap;                             // 38  // src: GUESS (confidence: medium) (reference-counted line of sight map destroyed on last release)
};

static_assert(sizeof(Struct_1408ce460) == 0x40, "Struct_1408ce460 layout");
static_assert(offsetof(Struct_1408ce460, unk00) == 0x00, "Struct_1408ce460 layout");
static_assert(offsetof(Struct_1408ce460, losGridMap) == 0x08, "Struct_1408ce460 layout");
static_assert(offsetof(Struct_1408ce460, points) == 0x10, "Struct_1408ce460 layout");
static_assert(offsetof(Struct_1408ce460, unk18) == 0x18, "Struct_1408ce460 layout");
static_assert(offsetof(Struct_1408ce460, pointCount) == 0x20, "Struct_1408ce460 layout");
static_assert(offsetof(Struct_1408ce460, unk28) == 0x28, "Struct_1408ce460 layout");
static_assert(offsetof(Struct_1408ce460, unk2C) == 0x2C, "Struct_1408ce460 layout");
static_assert(offsetof(Struct_1408ce460, unk30) == 0x30, "Struct_1408ce460 layout");
static_assert(offsetof(Struct_1408ce460, losMap) == 0x38, "Struct_1408ce460 layout");
