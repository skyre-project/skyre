// name: ScriptExecutionContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140385b40
// ScriptExecutionContext -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140386f94, 0x60 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptExecutionContext {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    int32_t count;                            // 28  std::int32_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    int32_t flags;                            // 2C  std::int32_t  // src: GUESS (confidence: medium) +0x2C (old: unk2C)
    void* unk30;                              // 30
    unsigned char _pad_38[0x25];
    char unk5D;                               // 5D
    unsigned char _pad_5E[0x2];
};

static_assert(sizeof(ScriptExecutionContext) == 0x60, "ScriptExecutionContext layout");
static_assert(offsetof(ScriptExecutionContext, unk00) == 0x00, "ScriptExecutionContext layout");
static_assert(offsetof(ScriptExecutionContext, unk08) == 0x08, "ScriptExecutionContext layout");
static_assert(offsetof(ScriptExecutionContext, unk10) == 0x10, "ScriptExecutionContext layout");
static_assert(offsetof(ScriptExecutionContext, unk18) == 0x18, "ScriptExecutionContext layout");
static_assert(offsetof(ScriptExecutionContext, unk20) == 0x20, "ScriptExecutionContext layout");
static_assert(offsetof(ScriptExecutionContext, count) == 0x28, "ScriptExecutionContext layout");
static_assert(offsetof(ScriptExecutionContext, flags) == 0x2C, "ScriptExecutionContext layout");
static_assert(offsetof(ScriptExecutionContext, unk30) == 0x30, "ScriptExecutionContext layout");
static_assert(offsetof(ScriptExecutionContext, unk5D) == 0x5D, "ScriptExecutionContext layout");
