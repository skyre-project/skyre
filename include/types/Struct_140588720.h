// Struct_140588720 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140588720 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x18];
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x48];
    uint8_t unk88[40];                        // 88  std::uint8_t [0x28]
    uint32_t contentKind;                     // B0  std::uint32_t  // src: GUESS (confidence: medium) (first number of the content id used for lookup)
    uint32_t hasInnerFolder;                  // B4  std::uint32_t  // src: GUESS (confidence: medium) (second number of the content id used for lookup)
    uint64_t contentName;                     // B8  std::uint64_t  // src: GUESS (confidence: medium) (first text of the content id used for lookup)
    unsigned char _pad_C0[0x8];
    uint64_t contentPath;                     // C8  std::uint64_t  // src: GUESS (confidence: medium) (second text of the content id used for lookup)
    unsigned char _pad_D0[0xB];
    uint8_t unkDB;                            // DB  std::uint8_t
    uint8_t unkDC;                            // DC  std::uint8_t
    uint8_t unkDD;                            // DD  std::uint8_t
    unsigned char _pad_DE[0x6];
    uint8_t unkE4;                            // E4  std::uint8_t
    unsigned char _pad_E5[0xB];
    uint64_t unkF0;                           // F0  std::uint64_t
    uint64_t unkF8;                           // F8  std::uint64_t
    void* unk100;                             // 100
    void* unk108;                             // 108
    void* unk110;                             // 110
    void* unk118;                             // 118
    unsigned char _pad_120[0x10];
    uint32_t unk130;                          // 130  std::uint32_t
    unsigned char _pad_134[0x4];
};

static_assert(sizeof(Struct_140588720) == 0x138, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unk08) == 0x08, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unk18) == 0x18, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unk38) == 0x38, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unk88) == 0x88, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, contentKind) == 0xB0, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, hasInnerFolder) == 0xB4, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, contentName) == 0xB8, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, contentPath) == 0xC8, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unkDB) == 0xDB, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unkDC) == 0xDC, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unkDD) == 0xDD, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unkE4) == 0xE4, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unkF0) == 0xF0, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unkF8) == 0xF8, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unk100) == 0x100, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unk108) == 0x108, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unk110) == 0x110, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unk118) == 0x118, "Struct_140588720 layout");
static_assert(offsetof(Struct_140588720, unk130) == 0x130, "Struct_140588720 layout");
