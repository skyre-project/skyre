// Struct_141197870 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141197870 {
    unsigned char _pad_0[0x100];
    uint64_t unk100;                          // 100  std::uint64_t
    uint64_t unk108;                          // 108  std::uint64_t
    uint64_t unk110;                          // 110  std::uint64_t
    unsigned char _pad_118[0x40];
    uint8_t unk158[88];                       // 158  std::uint8_t [0x58]
    void* unk1B0;                             // 1B0
    unsigned char _pad_1B8[0x40];
    void* unk1F8;                             // 1F8
    unsigned char _pad_200[0x40];
    int64_t unk240;                           // 240  std::int64_t
    unsigned char _pad_248[0x48];
    int32_t gammaShift;                       // 290  std::int32_t  // src: GUESS (confidence: medium) (sets the number of rows in the sixteen bit gamma tables)
    unsigned char _pad_294[0xC];
    void* unk2A0;                             // 2A0
    void* unk2A8;                             // 2A8
    void* unk2B0;                             // 2B0
    void* gammaTables;                        // 2B8  // src: GUESS (confidence: medium) (rows built from file gamma times screen gamma)
    void* fromLinearTables;                   // 2C0  // src: GUESS (confidence: medium) (rows built from the inverse screen gamma alone)
    void* toLinearTables;                     // 2C8  // src: GUESS (confidence: medium) (rows built from the inverse file gamma alone)
    unsigned char _pad_2D0[0x10];
    void* unk2E0;                             // 2E0
    unsigned char _pad_2E8[0x40];
    void* unk328;                             // 328
    unsigned char _pad_330[0x50];
    void* unk380;                             // 380
    unsigned char _pad_388[0x8];
    void* unk390;                             // 390
    void* unk398;                             // 398
    void* unk3A0;                             // 3A0
    unsigned char _pad_3A8[0x30];
    void* unk3D8;                             // 3D8
    uint32_t freeFlags;                       // 3E0  std::uint32_t  // src: GUESS (confidence: medium) (bits telling which tables to free, cleared after each)
    unsigned char _pad_3E4[0x3C];
    void* unk420;                             // 420
    unsigned char _pad_428[0x8];
    void* freeCallback;                       // 430  // src: GUESS (confidence: medium) (function passed on to free the structures)
    void* unk438;                             // 438
};

static_assert(sizeof(Struct_141197870) == 0x440, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk100) == 0x100, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk108) == 0x108, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk110) == 0x110, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk158) == 0x158, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk1B0) == 0x1B0, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk1F8) == 0x1F8, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk240) == 0x240, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, gammaShift) == 0x290, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk2A0) == 0x2A0, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk2A8) == 0x2A8, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk2B0) == 0x2B0, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, gammaTables) == 0x2B8, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, fromLinearTables) == 0x2C0, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, toLinearTables) == 0x2C8, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk2E0) == 0x2E0, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk328) == 0x328, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk380) == 0x380, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk390) == 0x390, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk398) == 0x398, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk3A0) == 0x3A0, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk3D8) == 0x3D8, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, freeFlags) == 0x3E0, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk420) == 0x420, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, freeCallback) == 0x430, "Struct_141197870 layout");
static_assert(offsetof(Struct_141197870, unk438) == 0x438, "Struct_141197870 layout");
