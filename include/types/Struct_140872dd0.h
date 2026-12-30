// Struct_140872dd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140872dd0 {
    unsigned char _pad_0[0xC];
    int32_t unk0C;                            // 0C  std::int32_t
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    unsigned char _pad_20[0xF8];
    int32_t stackDepth;                       // 118  std::int32_t  // src: GUESS (confidence: medium) (lowered when a node exits, index of the top entry)
    unsigned char _pad_11C[0x4];
    int32_t unk120;                           // 120  std::int32_t
    unsigned char _pad_124[0x14];
    void* currentNode;                        // 138  // src: GUESS (confidence: medium) (tree node that is entered, updated and left, then its parent)
    void* unk140;                             // 140
    int32_t unk148;                           // 148  std::int32_t
    int32_t nodeState;                        // 14C  std::int32_t  // src: GUESS (confidence: medium) (two enters the node, one updates it, zero leaves it)
    uint8_t unk150;                           // 150  std::uint8_t
    unsigned char _pad_151[0xF];
    void* unk160;                             // 160
};

static_assert(sizeof(Struct_140872dd0) == 0x168, "Struct_140872dd0 layout");
static_assert(offsetof(Struct_140872dd0, unk0C) == 0x0C, "Struct_140872dd0 layout");
static_assert(offsetof(Struct_140872dd0, unk10) == 0x10, "Struct_140872dd0 layout");
static_assert(offsetof(Struct_140872dd0, unk18) == 0x18, "Struct_140872dd0 layout");
static_assert(offsetof(Struct_140872dd0, stackDepth) == 0x118, "Struct_140872dd0 layout");
static_assert(offsetof(Struct_140872dd0, unk120) == 0x120, "Struct_140872dd0 layout");
static_assert(offsetof(Struct_140872dd0, currentNode) == 0x138, "Struct_140872dd0 layout");
static_assert(offsetof(Struct_140872dd0, unk140) == 0x140, "Struct_140872dd0 layout");
static_assert(offsetof(Struct_140872dd0, unk148) == 0x148, "Struct_140872dd0 layout");
static_assert(offsetof(Struct_140872dd0, nodeState) == 0x14C, "Struct_140872dd0 layout");
static_assert(offsetof(Struct_140872dd0, unk150) == 0x150, "Struct_140872dd0 layout");
static_assert(offsetof(Struct_140872dd0, unk160) == 0x160, "Struct_140872dd0 layout");
