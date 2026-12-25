// name: UIMenuItemNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415e6210
// UIMenuItemNode -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct UIImageTextureSlot;

struct UIMenuItemNode {
    int32_t imageId;                          // 00  std::int32_t  // src: GUESS (confidence: high) (list search compares it with the wanted image id)
    unsigned char _pad_4[0x24];
    UIImageTextureSlot* data;                 // 28  (retail code: UIImageTextureSlot)  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    UIMenuItemNode* next;                     // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
};

static_assert(sizeof(UIMenuItemNode) == 0x38, "UIMenuItemNode layout");
static_assert(offsetof(UIMenuItemNode, imageId) == 0x00, "UIMenuItemNode layout");
static_assert(offsetof(UIMenuItemNode, data) == 0x28, "UIMenuItemNode layout");
static_assert(offsetof(UIMenuItemNode, next) == 0x30, "UIMenuItemNode layout");
