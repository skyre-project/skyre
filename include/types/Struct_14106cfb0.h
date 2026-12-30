// Struct_14106cfb0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14106d290;

struct Struct_14106cfb0 {
    unsigned char _pad_0[0x50];
    Struct_14106d290* unk50;                  // 50  (retail code: Struct_14106d290)
    unsigned char _pad_58[0xC8];
    uint8_t unk120[28];                       // 120  std::uint8_t [0x1C]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk13C;                           // 13C  std::uint8_t
    unsigned char _pad_13D[0x33];
    uint8_t unk170[28];                       // 170  std::uint8_t [0x1C]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk18C;                           // 18C  std::uint8_t
    unsigned char _pad_18D[0xBF];
    uint32_t unk24C;                          // 24C  std::uint32_t
    unsigned char _pad_250[0x20];
    uint8_t unk270;                           // 270  std::uint8_t
    unsigned char _pad_271[0x1B];
    uint32_t unk28C;                          // 28C  std::uint32_t
    unsigned char _pad_290[0x20];
    uint8_t unk2B0;                           // 2B0  std::uint8_t
    unsigned char _pad_2B1[0x1B];
    uint32_t unk2CC;                          // 2CC  std::uint32_t
    unsigned char _pad_2D0[0x68];
    uint32_t unk338;                          // 338  std::uint32_t
    uint32_t unk33C;                          // 33C  std::uint32_t
    uint32_t unk340;                          // 340  std::uint32_t
    unsigned char _pad_344[0x14];
    void* unk358;                             // 358
    uint64_t unk360;                          // 360  std::uint64_t
    uint64_t feedbackDuration;                // 368  std::uint64_t  // src: GUESS (confidence: medium) (feedback time in timer ticks, set beside the start time)
    uint8_t unk370;                           // 370  std::uint8_t
    uint8_t unk371;                           // 371  std::uint8_t
    uint8_t unk372;                           // 372  std::uint8_t
    unsigned char _pad_373[0x4];
    uint8_t unk377;                           // 377  std::uint8_t
    uint8_t unk378;                           // 378  std::uint8_t
    unsigned char _pad_379[0x9];
    uint8_t unk382;                           // 382  std::uint8_t
    uint8_t unk383;                           // 383  std::uint8_t
    uint8_t unk384;                           // 384  std::uint8_t
    unsigned char _pad_385[0x3];
    uint8_t unk388;                           // 388  std::uint8_t
    unsigned char _pad_389[0x7];
    uint8_t unk390;                           // 390  std::uint8_t
    uint8_t unk391;                           // 391  std::uint8_t
    unsigned char _pad_392[0x4];
    uint8_t unk396;                           // 396  std::uint8_t
    unsigned char _pad_397[0x1];
};

static_assert(sizeof(Struct_14106cfb0) == 0x398, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk50) == 0x50, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk120) == 0x120, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk13C) == 0x13C, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk170) == 0x170, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk18C) == 0x18C, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk24C) == 0x24C, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk270) == 0x270, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk28C) == 0x28C, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk2B0) == 0x2B0, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk2CC) == 0x2CC, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk338) == 0x338, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk33C) == 0x33C, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk340) == 0x340, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk358) == 0x358, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk360) == 0x360, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, feedbackDuration) == 0x368, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk370) == 0x370, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk371) == 0x371, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk372) == 0x372, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk377) == 0x377, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk378) == 0x378, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk382) == 0x382, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk383) == 0x383, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk384) == 0x384, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk388) == 0x388, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk390) == 0x390, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk391) == 0x391, "Struct_14106cfb0 layout");
static_assert(offsetof(Struct_14106cfb0, unk396) == 0x396, "Struct_14106cfb0 layout");
