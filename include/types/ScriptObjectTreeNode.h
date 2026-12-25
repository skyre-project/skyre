// name: ScriptObjectTreeNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414c9000
// ScriptObjectTreeNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptObjectTreeNode {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18  // src: SHAPE (gap member: 4 accesses in 1 functions, width from our code; no class evidence)
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
    void* unk28;                              // 28
    void* unk30;                              // 30
};

static_assert(sizeof(ScriptObjectTreeNode) == 0x38, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, unk00) == 0x00, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, unk08) == 0x08, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, unk10) == 0x10, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, unk18) == 0x18, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, unk20) == 0x20, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, unk24) == 0x24, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, unk28) == 0x28, "ScriptObjectTreeNode layout");
static_assert(offsetof(ScriptObjectTreeNode, unk30) == 0x30, "ScriptObjectTreeNode layout");
