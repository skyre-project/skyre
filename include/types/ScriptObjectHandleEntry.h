// name: ScriptObjectHandleEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14148f060
// ScriptObjectHandleEntry -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptObjectHandleEntry {
    uint32_t handle;                          // 00  std::uint32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_4[0x4];
    void* object;                             // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    void* next;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    void* prev;                               // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    void* unk20;                              // 20
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(ScriptObjectHandleEntry) == 0x30, "ScriptObjectHandleEntry layout");
static_assert(offsetof(ScriptObjectHandleEntry, handle) == 0x00, "ScriptObjectHandleEntry layout");
static_assert(offsetof(ScriptObjectHandleEntry, object) == 0x08, "ScriptObjectHandleEntry layout");
static_assert(offsetof(ScriptObjectHandleEntry, next) == 0x10, "ScriptObjectHandleEntry layout");
static_assert(offsetof(ScriptObjectHandleEntry, prev) == 0x18, "ScriptObjectHandleEntry layout");
static_assert(offsetof(ScriptObjectHandleEntry, unk20) == 0x20, "ScriptObjectHandleEntry layout");
static_assert(offsetof(ScriptObjectHandleEntry, unk28) == 0x28, "ScriptObjectHandleEntry layout");
