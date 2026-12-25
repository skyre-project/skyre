// name: BSScriptHashChainNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414923a0
// BSScriptHashChainNode -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSScript__IFunction;

struct BSScriptHashChainNode {
    BSScriptHashChainNode* next;              // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    BSScript__IFunction* value;               // 08  (run time: BSScript::IFunction)  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(BSScriptHashChainNode) == 0x10, "BSScriptHashChainNode layout");
static_assert(offsetof(BSScriptHashChainNode, next) == 0x00, "BSScriptHashChainNode layout");
static_assert(offsetof(BSScriptHashChainNode, value) == 0x08, "BSScriptHashChainNode layout");
