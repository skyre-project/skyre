// Struct_140593320 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140593320 {
    unsigned char _pad_0[0x8];
    void* contentName;                        // 08  // src: GUESS (confidence: medium) (string used as name or path to make the content id)
    unsigned char _pad_10[0x8];
    int32_t resultCode;                       // 18  std::int32_t  // src: GUESS (confidence: medium) (event result, zero is success, others are shown as errors)
    unsigned char _pad_1C[0x8];
    uint32_t unk24;                           // 24  std::uint32_t
    unsigned char _pad_28[0x10];
    uint8_t userContent[136];                 // 38  std::uint8_t [0x88]  // src: SHAPE (embedded object: its address taken at 4 sites in 3 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (embedded content record added to the marketplace content)
    void* unkC0;                              // C0
    unsigned char _pad_C8[0x40];
    int32_t unk108;                           // 108  std::int32_t
    int32_t unk10C;                           // 10C  std::int32_t
    void* unk110;                             // 110
    unsigned char _pad_118[0x8];
    void* unk120;                             // 120
};

static_assert(sizeof(Struct_140593320) == 0x128, "Struct_140593320 layout");
static_assert(offsetof(Struct_140593320, contentName) == 0x08, "Struct_140593320 layout");
static_assert(offsetof(Struct_140593320, resultCode) == 0x18, "Struct_140593320 layout");
static_assert(offsetof(Struct_140593320, unk24) == 0x24, "Struct_140593320 layout");
static_assert(offsetof(Struct_140593320, userContent) == 0x38, "Struct_140593320 layout");
static_assert(offsetof(Struct_140593320, unkC0) == 0xC0, "Struct_140593320 layout");
static_assert(offsetof(Struct_140593320, unk108) == 0x108, "Struct_140593320 layout");
static_assert(offsetof(Struct_140593320, unk10C) == 0x10C, "Struct_140593320 layout");
static_assert(offsetof(Struct_140593320, unk110) == 0x110, "Struct_140593320 layout");
static_assert(offsetof(Struct_140593320, unk120) == 0x120, "Struct_140593320 layout");
