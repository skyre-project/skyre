// Struct_1409c33f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 21 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409c33f0 {
    unsigned char _pad_0[0x8];
    uint8_t lock[8];                          // 08  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (spin lock taken before the tables are used)
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]
    uint8_t unk18[4];                         // 18  std::uint8_t [0x4]
    uint32_t unk1C;                           // 1C  std::uint32_t
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    uint8_t unk48[4];                         // 48  std::uint8_t [0x4]
    uint32_t scriptTableCapacity;             // 4C  std::uint32_t  // src: GUESS (confidence: medium) (minus one it masks the script name hash)
    uint32_t unk50;                           // 50  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_54[0x4];
    void* scriptTableChainEnd;                // 58  // src: GUESS (confidence: medium) (chain walk of the script table stops here)
    unsigned char _pad_60[0x8];
    void* scriptTableEntries;                 // 68  // src: GUESS (confidence: medium) (entry storage of the script name table)
    unsigned char _pad_70[0x8];
    uint8_t unk78[4];                         // 78  std::uint8_t [0x4]
    uint32_t unk7C;                           // 7C  std::uint32_t
    unsigned char _pad_80[0x8];
    void* unk88;                              // 88
    unsigned char _pad_90[0x8];
    void* unk98;                              // 98
    uint8_t frameTimer[8];                    // A0  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (timer object read and updated by the timer functions)
    int64_t unkA8;                            // A8  std::int64_t
    unsigned char _pad_B0[0x10];
    uint32_t unkC0;                           // C0  std::uint32_t
    unsigned char _pad_C4[0x4];
};

static_assert(sizeof(Struct_1409c33f0) == 0xC8, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, lock) == 0x08, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unk10) == 0x10, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unk18) == 0x18, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unk1C) == 0x1C, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unk28) == 0x28, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unk38) == 0x38, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unk48) == 0x48, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, scriptTableCapacity) == 0x4C, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unk50) == 0x50, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, scriptTableChainEnd) == 0x58, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, scriptTableEntries) == 0x68, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unk78) == 0x78, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unk7C) == 0x7C, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unk88) == 0x88, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unk98) == 0x98, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, frameTimer) == 0xA0, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unkA8) == 0xA8, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unkC0) == 0xC0, "Struct_1409c33f0 layout");
