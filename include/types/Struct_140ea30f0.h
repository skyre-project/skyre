// Struct_140ea30f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 11 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 11 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ea30f0 {
    char unk00;                               // 00
    unsigned char _pad_1[0x3];
    int32_t unk04;                            // 04  std::int32_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x3C];
    int32_t unk48;                            // 48  std::int32_t
    unsigned char _pad_4C[0xDC];
    int32_t unk128;                           // 128  std::int32_t
    unsigned char _pad_12C[0x2224];
    void* unk2350;                            // 2350  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_2358[0x38];
    void* unk2390;                            // 2390
    void* unk2398;                            // 2398
    char unk23A0;                             // 23A0
    unsigned char _pad_23A1[0x7];
    void* unk23A8;                            // 23A8
    uint8_t unk23B0;                          // 23B0  std::uint8_t
    uint8_t unk23B1;                          // 23B1  std::uint8_t
    uint8_t unk23B2;                          // 23B2  std::uint8_t
    unsigned char _pad_23B3[0x5];
};

static_assert(sizeof(Struct_140ea30f0) == 0x23B8, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk00) == 0x00, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk04) == 0x04, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk08) == 0x08, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk48) == 0x48, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk128) == 0x128, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk2350) == 0x2350, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk2390) == 0x2390, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk2398) == 0x2398, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk23A0) == 0x23A0, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk23A8) == 0x23A8, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk23B0) == 0x23B0, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk23B1) == 0x23B1, "Struct_140ea30f0 layout");
static_assert(offsetof(Struct_140ea30f0, unk23B2) == 0x23B2, "Struct_140ea30f0 layout");
