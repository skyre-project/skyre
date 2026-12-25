// name: UIMenuListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415c86e0
// UIMenuListNode -- a plain struct, found by its use: the same objects reach
// variables of 19 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 19 functions, 21 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct UIImageTextureSlot;

struct UIMenuListNode {
    int32_t id;                               // 00  std::int32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_4[0x24];
    UIImageTextureSlot* data;                 // 28  (retail code: UIImageTextureSlot)  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    UIMenuListNode* next;                     // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
};

static_assert(sizeof(UIMenuListNode) == 0x38, "UIMenuListNode layout");
static_assert(offsetof(UIMenuListNode, id) == 0x00, "UIMenuListNode layout");
static_assert(offsetof(UIMenuListNode, data) == 0x28, "UIMenuListNode layout");
static_assert(offsetof(UIMenuListNode, next) == 0x30, "UIMenuListNode layout");
