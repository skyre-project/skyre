// name: MarketplaceContentRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140586cf0
// MarketplaceContentRecord -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MarketplaceContentRecord {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x18];
    void* unk38;                              // 38
    unsigned char _pad_40[0x48];
    void* unk88;                              // 88
    unsigned char _pad_90[0x8];
    void* unk98;                              // 98  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_A0[0x30];
    uint32_t unkD0;                           // D0  std::uint32_t
    uint32_t unkD4;                           // D4  std::uint32_t
    void* unkD8;                              // D8
    unsigned char _pad_E0[0x8];
    void* contentId;                          // E8  // src: GUESS (confidence: medium) (string passed to the request and used to find the content)
    unsigned char _pad_F0[0x8];
    void* unkF8;                              // F8
    unsigned char _pad_100[0x1];
    uint8_t unk101;                           // 101  std::uint8_t
    unsigned char _pad_102[0x2];
    uint8_t unk104;                           // 104  std::uint8_t
    uint8_t unk105;                           // 105  std::uint8_t
    uint8_t unk106;                           // 106  std::uint8_t
    uint8_t unk107;                           // 107  std::uint8_t
    uint8_t unk108;                           // 108  std::uint8_t
    uint8_t unk109;                           // 109  std::uint8_t
    unsigned char _pad_10A[0x1];
    uint8_t unk10B;                           // 10B  std::uint8_t
    uint8_t unk10C;                           // 10C  std::uint8_t
    unsigned char _pad_10D[0x2];
    uint8_t unk10F;                           // 10F  std::uint8_t
    unsigned char _pad_110[0x2];
    uint8_t unk112;                           // 112  std::uint8_t
    unsigned char _pad_113[0x25];
    uint64_t unk138;                          // 138  std::uint64_t
    unsigned char _pad_140[0x14];
    float unk154;                             // 154
    uint64_t unk158;                          // 158  std::uint64_t
    uint64_t unk160;                          // 160  std::uint64_t
    unsigned char _pad_168[0x18];
    uint64_t unk180;                          // 180  std::uint64_t
    uint64_t unk188;                          // 188  std::uint64_t
    void* unk190;                             // 190
    void* unk198;                             // 198
    void* unk1A0;                             // 1A0
    void* unk1A8;                             // 1A8
    unsigned char _pad_1B0[0x10];
    uint32_t unk1C0;                          // 1C0  std::uint32_t
    unsigned char _pad_1C4[0x94];
    uint8_t unk258;                           // 258  std::uint8_t
    uint8_t unk259;                           // 259  std::uint8_t
    unsigned char _pad_25A[0x6];
    void* unk260;                             // 260
    unsigned char _pad_268[0x8];
    void* unk270;                             // 270
    unsigned char _pad_278[0x8];
    uint8_t unk280;                           // 280  std::uint8_t
    unsigned char _pad_281[0xF];
    uint64_t unk290;                          // 290  std::uint64_t
    uint64_t unk298;                          // 298  std::uint64_t
    uint32_t unk2A0;                          // 2A0  std::uint32_t
    unsigned char _pad_2A4[0x4];
};

static_assert(sizeof(MarketplaceContentRecord) == 0x2A8, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk08) == 0x08, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk18) == 0x18, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk38) == 0x38, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk88) == 0x88, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk98) == 0x98, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unkD0) == 0xD0, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unkD4) == 0xD4, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unkD8) == 0xD8, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, contentId) == 0xE8, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unkF8) == 0xF8, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk101) == 0x101, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk104) == 0x104, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk105) == 0x105, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk106) == 0x106, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk107) == 0x107, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk108) == 0x108, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk109) == 0x109, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk10B) == 0x10B, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk10C) == 0x10C, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk10F) == 0x10F, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk112) == 0x112, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk138) == 0x138, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk154) == 0x154, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk158) == 0x158, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk160) == 0x160, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk180) == 0x180, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk188) == 0x188, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk190) == 0x190, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk198) == 0x198, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk1A0) == 0x1A0, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk1A8) == 0x1A8, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk1C0) == 0x1C0, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk258) == 0x258, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk259) == 0x259, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk260) == 0x260, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk270) == 0x270, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk280) == 0x280, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk290) == 0x290, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk298) == 0x298, "MarketplaceContentRecord layout");
static_assert(offsetof(MarketplaceContentRecord, unk2A0) == 0x2A0, "MarketplaceContentRecord layout");
