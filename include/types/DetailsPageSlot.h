// name: DetailsPageSlot  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415c51c0
// DetailsPageSlot -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct DetailsPageSlot {
    unsigned char _pad_0[0x58];
    void* owner;                              // 58  // src: GUESS (confidence: medium) +0x58 (old: unk58)
    unsigned char _pad_60[0x8];
    uint32_t flags;                           // 68  std::uint32_t  // src: GUESS (confidence: medium) +0x68 (old: unk68)
    unsigned char _pad_6C[0x4];
    float unk70;                              // 70
    float unk74;                              // 74
    float unk78;                              // 78
    float unk7C;                              // 7C
    int32_t unk80;                            // 80  std::int32_t
    int32_t unk84;                            // 84  std::int32_t
    uint64_t unk88;                           // 88  std::uint64_t
    int32_t slotIndex;                        // 90  std::int32_t  // src: GUESS (confidence: medium) +0x90 (old: unk90)
    unsigned char _pad_94[0x9];
    uint8_t unk9D;                            // 9D  std::uint8_t
    unsigned char _pad_9E[0xA];
    uint8_t unkA8;                            // A8  std::uint8_t
    unsigned char _pad_A9[0xF];
    uint8_t unkB8;                            // B8  std::uint8_t
    unsigned char _pad_B9[0x7];
};

static_assert(sizeof(DetailsPageSlot) == 0xC0, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, owner) == 0x58, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, flags) == 0x68, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unk70) == 0x70, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unk74) == 0x74, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unk78) == 0x78, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unk7C) == 0x7C, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unk80) == 0x80, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unk84) == 0x84, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unk88) == 0x88, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, slotIndex) == 0x90, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unk9D) == 0x9D, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unkA8) == 0xA8, "DetailsPageSlot layout");
static_assert(offsetof(DetailsPageSlot, unkB8) == 0xB8, "DetailsPageSlot layout");
