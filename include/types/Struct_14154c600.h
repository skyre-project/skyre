// Struct_14154c600 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14154ddd0;

struct Struct_14154c600 {
    unsigned char _pad_0[0x30];
    float unk30;                              // 30
    unsigned char _pad_34[0x4];
    uint64_t shaderFlags;                     // 38  std::uint64_t  // src: GUESS (confidence: medium) (64 single bits tested to choose the drawing state)
    unsigned char _pad_40[0x20];
    void* fadeNode;                           // 60  // src: GUESS (confidence: low) (gives the fade amount multiplied into alpha)
    unsigned char _pad_68[0x10];
    Struct_14154ddd0* unk78;                  // 78
    unsigned char _pad_80[0x8];
    uint32_t unk88;                           // 88  std::uint32_t
    uint32_t unk8C;                           // 8C  std::uint32_t
    int32_t unk90;                            // 90  std::int32_t
    uint32_t unk94;                           // 94  std::uint32_t
    int32_t unk98;                            // 98  std::int32_t
    uint32_t unk9C;                           // 9C  std::uint32_t
    float unkA0;                              // A0
    float unkA4;                              // A4
    float unkA8;                              // A8
    float unkAC;                              // AC
    unsigned char _pad_B0[0x40];
    void* unkF0;                              // F0
    float unkF8;                              // F8
    unsigned char _pad_FC[0x4];
    float unk100;                             // 100
    uint32_t unk104;                          // 104  std::uint32_t
    unsigned char _pad_108[0x14];
    uint32_t unk11C;                          // 11C  std::uint32_t
    uint32_t unk120;                          // 120  std::uint32_t
    uint32_t unk124;                          // 124  std::uint32_t
    uint32_t unk128;                          // 128  std::uint32_t
    unsigned char _pad_12C[0x4];
};

static_assert(sizeof(Struct_14154c600) == 0x130, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk30) == 0x30, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, shaderFlags) == 0x38, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, fadeNode) == 0x60, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk78) == 0x78, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk88) == 0x88, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk8C) == 0x8C, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk90) == 0x90, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk94) == 0x94, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk98) == 0x98, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk9C) == 0x9C, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unkA0) == 0xA0, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unkA4) == 0xA4, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unkA8) == 0xA8, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unkAC) == 0xAC, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unkF0) == 0xF0, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unkF8) == 0xF8, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk100) == 0x100, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk104) == 0x104, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk11C) == 0x11C, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk120) == 0x120, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk124) == 0x124, "Struct_14154c600 layout");
static_assert(offsetof(Struct_14154c600, unk128) == 0x128, "Struct_14154c600 layout");
