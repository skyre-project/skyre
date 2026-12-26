// name: BSPlatformRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140a6d240
// BSPlatformRecord -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSPlatformRecord {
    unsigned char _pad_0[0x28];
    uint32_t priority;                        // 28  std::uint32_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    void* name;                               // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_38[0x8];
    BSPlatformRecord* unk40;                  // 40
    unsigned char _pad_48[0x8];
    void* value;                              // 50  // src: GUESS (confidence: medium) +0x50 (old: unk50)
    unsigned char _pad_58[0x8];
    uint32_t flags;                           // 60  std::uint32_t  // src: GUESS (confidence: medium) +0x60 (old: unk60)
    unsigned char _pad_64[0xC];
    int64_t selectionKey;                     // 70  std::int64_t  // src: GUESS (confidence: medium) (among records of one name, the one with the largest value here is chosen)
    uint8_t unk78;                            // 78  std::uint8_t
    unsigned char _pad_79[0x7];
};

static_assert(sizeof(BSPlatformRecord) == 0x80, "BSPlatformRecord layout");
static_assert(offsetof(BSPlatformRecord, priority) == 0x28, "BSPlatformRecord layout");
static_assert(offsetof(BSPlatformRecord, name) == 0x30, "BSPlatformRecord layout");
static_assert(offsetof(BSPlatformRecord, unk40) == 0x40, "BSPlatformRecord layout");
static_assert(offsetof(BSPlatformRecord, value) == 0x50, "BSPlatformRecord layout");
static_assert(offsetof(BSPlatformRecord, flags) == 0x60, "BSPlatformRecord layout");
static_assert(offsetof(BSPlatformRecord, selectionKey) == 0x70, "BSPlatformRecord layout");
static_assert(offsetof(BSPlatformRecord, unk78) == 0x78, "BSPlatformRecord layout");
