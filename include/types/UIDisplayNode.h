// name: UIDisplayNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415e7620
// UIDisplayNode -- a plain struct, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 12 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct UIDisplayNode {
    unsigned char _pad_0[0xC];
    float offsetX;                            // 0C  // src: GUESS (confidence: high) (summed up the parent chain to move left and right edges)
    float offsetY;                            // 10  // src: GUESS (confidence: high) (summed up the parent chain to move top and bottom edges)
    unsigned char _pad_14[0xC];
    uint64_t unk20;                           // 20  std::uint64_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_28[0x8];
    UIDisplayNode* parent;                    // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_38[0x8];
    void* unk40;                              // 40
    void* unk48;                              // 48
};

static_assert(sizeof(UIDisplayNode) == 0x50, "UIDisplayNode layout");
static_assert(offsetof(UIDisplayNode, offsetX) == 0x0C, "UIDisplayNode layout");
static_assert(offsetof(UIDisplayNode, offsetY) == 0x10, "UIDisplayNode layout");
static_assert(offsetof(UIDisplayNode, unk20) == 0x20, "UIDisplayNode layout");
static_assert(offsetof(UIDisplayNode, parent) == 0x30, "UIDisplayNode layout");
static_assert(offsetof(UIDisplayNode, unk40) == 0x40, "UIDisplayNode layout");
static_assert(offsetof(UIDisplayNode, unk48) == 0x48, "UIDisplayNode layout");
