// name: HavokCachedTransform  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1410484b0
// HavokCachedTransform -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HavokCachedTransform {
    uint32_t collisionFilter;                 // 00  std::uint32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_4[0x4];
    int64_t lastSyncTime;                     // 08  std::int64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint8_t syncDirty;                        // 10  std::uint8_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_11[0xF];
    uint32_t collisionLayer;                  // 20  std::uint32_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x9C];
    void* unkC0;                              // C0  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_C8[0x8];
    float posX;                               // D0  // src: GUESS (confidence: medium) +0xD0 (old: unkD0)
    float posY;                               // D4  // src: GUESS (confidence: medium) +0xD4 (old: unkD4)
    float posZ;                               // D8  // src: GUESS (confidence: medium) +0xD8 (old: unkD8)
    unsigned char _pad_DC[0x14];
    float scaleX;                             // F0  // src: GUESS (confidence: medium) +0xF0 (old: unkF0)
    float scaleY;                             // F4  // src: GUESS (confidence: medium) +0xF4 (old: unkF4)
};

static_assert(sizeof(HavokCachedTransform) == 0xF8, "HavokCachedTransform layout");
static_assert(offsetof(HavokCachedTransform, collisionFilter) == 0x00, "HavokCachedTransform layout");
static_assert(offsetof(HavokCachedTransform, lastSyncTime) == 0x08, "HavokCachedTransform layout");
static_assert(offsetof(HavokCachedTransform, syncDirty) == 0x10, "HavokCachedTransform layout");
static_assert(offsetof(HavokCachedTransform, collisionLayer) == 0x20, "HavokCachedTransform layout");
static_assert(offsetof(HavokCachedTransform, unkC0) == 0xC0, "HavokCachedTransform layout");
static_assert(offsetof(HavokCachedTransform, posX) == 0xD0, "HavokCachedTransform layout");
static_assert(offsetof(HavokCachedTransform, posY) == 0xD4, "HavokCachedTransform layout");
static_assert(offsetof(HavokCachedTransform, posZ) == 0xD8, "HavokCachedTransform layout");
static_assert(offsetof(HavokCachedTransform, scaleX) == 0xF0, "HavokCachedTransform layout");
static_assert(offsetof(HavokCachedTransform, scaleY) == 0xF4, "HavokCachedTransform layout");
