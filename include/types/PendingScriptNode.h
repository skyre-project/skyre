// name: PendingScriptNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14149ca70
// PendingScriptNode -- a plain struct, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 8 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PendingScriptNode {
    void* parent;                             // 00  // src: COMMONLIB +0x0 (old: unk00)
    PendingScriptNode* previousFrame;         // 08  // src: COMMONLIB +0x8 (old: unk08)
    void* owningFunction;                     // 10  // src: COMMONLIB +0x10 (old: unk10)
    void* owningObjectType;                   // 18  // src: COMMONLIB +0x18 (old: unk18)
    unsigned char _pad_20[0x8];
    void* self;                               // 28  // src: COMMONLIB +0x28 (old: unk28)
    unsigned char _pad_30[0x8];
    uint32_t size;                            // 38  std::uint32_t  // src: COMMONLIB +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(PendingScriptNode) == 0x40, "PendingScriptNode layout");
static_assert(offsetof(PendingScriptNode, parent) == 0x00, "PendingScriptNode layout");
static_assert(offsetof(PendingScriptNode, previousFrame) == 0x08, "PendingScriptNode layout");
static_assert(offsetof(PendingScriptNode, owningFunction) == 0x10, "PendingScriptNode layout");
static_assert(offsetof(PendingScriptNode, owningObjectType) == 0x18, "PendingScriptNode layout");
static_assert(offsetof(PendingScriptNode, self) == 0x28, "PendingScriptNode layout");
static_assert(offsetof(PendingScriptNode, size) == 0x38, "PendingScriptNode layout");
