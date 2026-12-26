// name: ScriptReferenceListNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14148ff60
// ScriptReferenceListNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptReferenceListNode {
    unsigned char _pad_0[0x30];
    ScriptReferenceListNode* next;            // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_38[0x30];
    int32_t childCount;                       // 68  std::int32_t  // src: GUESS (confidence: medium) (bounds the recursion over the child slots at +0x30 before the node is freed)
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(ScriptReferenceListNode) == 0x70, "ScriptReferenceListNode layout");
static_assert(offsetof(ScriptReferenceListNode, next) == 0x30, "ScriptReferenceListNode layout");
static_assert(offsetof(ScriptReferenceListNode, childCount) == 0x68, "ScriptReferenceListNode layout");
