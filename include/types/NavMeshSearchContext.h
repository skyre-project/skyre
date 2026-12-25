// name: NavMeshSearchContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404eff30
// NavMeshSearchContext -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct NavMeshSearchNode;

struct NavMeshSearchContext {
    void* unk00;                              // 00
    unsigned char _pad_8[0x68];
    float frontierBucketRange;                // 70  // src: GUESS (confidence: medium) (sort keys are scaled by 19 over this value to pick one of 20 frontier buckets)
    unsigned char _pad_74[0x4];
    void* unk78;                              // 78  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_80[0x98];
    NavMeshSearchNode* currentNode;           // 118  // src: GUESS (confidence: medium) +0x118 (old: unk118)
    NavMeshSearchNode* frontierNode;          // 120  // src: GUESS (confidence: medium) +0x120 (old: unk120)
    void* unk128;                             // 128
    unsigned char _pad_130[0x20];
    uint32_t unk150;                          // 150  std::uint32_t
    unsigned char _pad_154[0x4];
    uint8_t isTaskletThread;                  // 158  std::uint8_t  // src: GUESS (confidence: high) (stores the IsTaskletThread result; search loops sleep periodically when set)
    unsigned char _pad_159[0x7];
    uint8_t unk160[8];                        // 160  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint16_t unk168;                          // 168  std::uint16_t
    unsigned char _pad_16A[0x6];
    float unk170;                             // 170
    float unk174;                             // 174
    float unk178;                             // 178
    unsigned char _pad_17C[0x4];
    int64_t unk180;                           // 180  std::int64_t
    uint16_t unk188;                          // 188  std::uint16_t
    unsigned char _pad_18A[0x6];
    float unk190;                             // 190
    float unk194;                             // 194
    float unk198;                             // 198
    unsigned char _pad_19C[0x4];
    int64_t unk1A0;                           // 1A0  std::int64_t
    unsigned char _pad_1A8[0x8];
    uint8_t unk1B0[32];                       // 1B0  std::uint8_t [0x20]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk1D0;                          // 1D0  std::uint32_t
    unsigned char _pad_1D4[0x4];
};

static_assert(sizeof(NavMeshSearchContext) == 0x1D8, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk00) == 0x00, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, frontierBucketRange) == 0x70, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk78) == 0x78, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, currentNode) == 0x118, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, frontierNode) == 0x120, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk128) == 0x128, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk150) == 0x150, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, isTaskletThread) == 0x158, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk160) == 0x160, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk168) == 0x168, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk170) == 0x170, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk174) == 0x174, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk178) == 0x178, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk180) == 0x180, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk188) == 0x188, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk190) == 0x190, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk194) == 0x194, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk198) == 0x198, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk1A0) == 0x1A0, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk1B0) == 0x1B0, "NavMeshSearchContext layout");
static_assert(offsetof(NavMeshSearchContext, unk1D0) == 0x1D0, "NavMeshSearchContext layout");
