// Struct_1415c5000 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415c5000 {
    unsigned char _pad_0[0x58];
    uint64_t unk58;                           // 58  std::uint64_t
    unsigned char _pad_60[0x8];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x4];
    float unk70;                              // 70
    float unk74;                              // 74
    float unk78;                              // 78
    float unk7C;                              // 7C
    uint32_t unk80;                           // 80  std::uint32_t
    float unk84;                              // 84
    uint64_t unk88;                           // 88  std::uint64_t
    uint32_t unk90;                           // 90  std::uint32_t
    unsigned char _pad_94[0x8];
    uint8_t unk9C;                            // 9C  std::uint8_t
    uint8_t unk9D;                            // 9D  std::uint8_t
    unsigned char _pad_9E[0x2];
    void* unkA0;                              // A0
    uint8_t unkA8;                            // A8  std::uint8_t
    unsigned char _pad_A9[0x7];
    void* unkB0;                              // B0
    uint8_t unkB8;                            // B8  std::uint8_t
    unsigned char _pad_B9[0x7];
};

static_assert(sizeof(Struct_1415c5000) == 0xC0, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unk58) == 0x58, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unk68) == 0x68, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unk70) == 0x70, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unk74) == 0x74, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unk78) == 0x78, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unk7C) == 0x7C, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unk80) == 0x80, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unk84) == 0x84, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unk88) == 0x88, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unk90) == 0x90, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unk9C) == 0x9C, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unk9D) == 0x9D, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unkA0) == 0xA0, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unkA8) == 0xA8, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unkB0) == 0xB0, "Struct_1415c5000 layout");
static_assert(offsetof(Struct_1415c5000, unkB8) == 0xB8, "Struct_1415c5000 layout");
