// name: ScriptCommandDefinition  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140386320
// ScriptCommandDefinition -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptCommandDefinition {
    void* vtable;                             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x18];
    char isRefFunction;                       // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_21[0x7];
    void* handler;                            // 28  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    void* name;                               // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_38[0x11];
    char isLocal;                             // 49  // src: GUESS (confidence: medium) +0x49 (old: unk49)
    unsigned char _pad_4A[0x6];
};

static_assert(sizeof(ScriptCommandDefinition) == 0x50, "ScriptCommandDefinition layout");
static_assert(offsetof(ScriptCommandDefinition, vtable) == 0x00, "ScriptCommandDefinition layout");
static_assert(offsetof(ScriptCommandDefinition, isRefFunction) == 0x20, "ScriptCommandDefinition layout");
static_assert(offsetof(ScriptCommandDefinition, handler) == 0x28, "ScriptCommandDefinition layout");
static_assert(offsetof(ScriptCommandDefinition, name) == 0x30, "ScriptCommandDefinition layout");
static_assert(offsetof(ScriptCommandDefinition, isLocal) == 0x49, "ScriptCommandDefinition layout");
