// name: MarketplaceContentEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14058b1d0
// MarketplaceContentEntry -- a plain struct, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 8 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MarketplaceContentEntry {
    unsigned char _pad_0[0x90];
    uint32_t unk90;                           // 90  std::uint32_t
    unsigned char _pad_94[0x14];
    uint64_t unkA8;                           // A8  std::uint64_t
    uint64_t unkB0;                           // B0  std::uint64_t
    uint64_t unkB8;                           // B8  std::uint64_t
    uint32_t unkC0;                           // C0  std::uint32_t
    uint32_t unkC4;                           // C4  std::uint32_t
    uint32_t unkC8;                           // C8  std::uint32_t
    uint32_t unkCC;                           // CC  std::uint32_t
    uint32_t unkD0;                           // D0  std::uint32_t
    uint8_t unkD4;                            // D4  std::uint8_t
    uint8_t unkD5;                            // D5  std::uint8_t
    uint8_t unkD6;                            // D6  std::uint8_t
    uint8_t unkD7;                            // D7  std::uint8_t
    uint8_t unkD8;                            // D8  std::uint8_t
    uint8_t unkD9;                            // D9  std::uint8_t
    uint8_t unkDA;                            // DA  std::uint8_t
    uint8_t isOwned;                          // DB  std::uint8_t  // src: GUESS (confidence: medium) (setter named so, price is hidden when set)
    uint8_t unkDC;                            // DC  std::uint8_t
    uint8_t unkDD;                            // DD  std::uint8_t
    uint8_t unkDE;                            // DE  std::uint8_t
    unsigned char _pad_DF[0x2];
    uint8_t unkE1;                            // E1  std::uint8_t
    uint8_t unkE2;                            // E2  std::uint8_t
    uint8_t unkE3;                            // E3  std::uint8_t
    char isAchievementFriendly;               // E4  // src: GUESS (confidence: medium) (set together with adding the achievement tag)
    uint8_t unkE5;                            // E5  std::uint8_t
    uint8_t unkE6;                            // E6  std::uint8_t
    uint8_t unkE7;                            // E7  std::uint8_t
    uint8_t unkE8;                            // E8  std::uint8_t
    unsigned char _pad_E9[0x7];
    uint64_t unkF0;                           // F0  std::uint64_t
    uint64_t unkF8;                           // F8  std::uint64_t
    void* unk100;                             // 100
    void* unk108;                             // 108
    uint64_t imagesBegin;                     // 110  std::uint64_t  // src: GUESS (confidence: medium) (start of the list of registered images)
    uint64_t imagesEnd;                       // 118  std::uint64_t  // src: GUESS (confidence: medium) (end of the list of registered images)
    uint64_t unk120;                          // 120  std::uint64_t
    uint64_t tagsBegin;                       // 128  std::uint64_t  // src: GUESS (confidence: medium) (start of the tag text list)
    void* tagsEnd;                            // 130  // src: GUESS (confidence: medium) (end of the tag text list)
    uint64_t unk138;                          // 138  std::uint64_t
};

static_assert(sizeof(MarketplaceContentEntry) == 0x140, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unk90) == 0x90, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkA8) == 0xA8, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkB0) == 0xB0, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkB8) == 0xB8, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkC0) == 0xC0, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkC4) == 0xC4, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkC8) == 0xC8, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkCC) == 0xCC, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkD0) == 0xD0, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkD4) == 0xD4, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkD5) == 0xD5, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkD6) == 0xD6, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkD7) == 0xD7, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkD8) == 0xD8, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkD9) == 0xD9, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkDA) == 0xDA, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, isOwned) == 0xDB, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkDC) == 0xDC, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkDD) == 0xDD, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkDE) == 0xDE, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkE1) == 0xE1, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkE2) == 0xE2, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkE3) == 0xE3, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, isAchievementFriendly) == 0xE4, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkE5) == 0xE5, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkE6) == 0xE6, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkE7) == 0xE7, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkE8) == 0xE8, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkF0) == 0xF0, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unkF8) == 0xF8, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unk100) == 0x100, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unk108) == 0x108, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, imagesBegin) == 0x110, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, imagesEnd) == 0x118, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unk120) == 0x120, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, tagsBegin) == 0x128, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, tagsEnd) == 0x130, "MarketplaceContentEntry layout");
static_assert(offsetof(MarketplaceContentEntry, unk138) == 0x138, "MarketplaceContentEntry layout");
