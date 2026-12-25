// Struct_1414ea2d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414ea2d0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0xF8];
    int64_t unk110;                           // 110  std::int64_t
    unsigned char _pad_118[0x50];
    int64_t unk168;                           // 168  std::int64_t
    int64_t unk170;                           // 170  std::int64_t
    int64_t unk178;                           // 178  std::int64_t
    unsigned char _pad_180[0x8];
    int64_t unk188;                           // 188  std::int64_t
    int64_t unk190;                           // 190  std::int64_t
    int64_t unk198;                           // 198  std::int64_t
    unsigned char _pad_1A0[0x168];
    void* unk308;                             // 308
    unsigned char _pad_310[0x8];
    uint64_t unk318;                          // 318  std::uint64_t
    unsigned char _pad_320[0x8];
    void* unk328;                             // 328  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_330[0x90];
    void* unk3C0;                             // 3C0
    unsigned char _pad_3C8[0x8];
    void* unk3D0;                             // 3D0
};

static_assert(sizeof(Struct_1414ea2d0) == 0x3D8, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk10) == 0x10, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk110) == 0x110, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk168) == 0x168, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk170) == 0x170, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk178) == 0x178, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk188) == 0x188, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk190) == 0x190, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk198) == 0x198, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk308) == 0x308, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk318) == 0x318, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk328) == 0x328, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk3C0) == 0x3C0, "Struct_1414ea2d0 layout");
static_assert(offsetof(Struct_1414ea2d0, unk3D0) == 0x3D0, "Struct_1414ea2d0 layout");
