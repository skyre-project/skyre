// name: ScriptCompileContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140342c80
// ScriptCompileContext -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptCompileContext {
    unsigned char _pad_0[0xC];
    int32_t printsToConsole;                  // 0C  std::int32_t  // src: GUESS (confidence: medium) (value 1 makes ScriptError also print the message to the console)
    void* buffer;                             // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint16_t unk18;                           // 18  std::uint16_t
    unsigned char _pad_1A[0xE];
    uint32_t flags;                           // 28  std::uint32_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    unsigned char _pad_38[0x14];
    uint32_t unk4C;                           // 4C  std::uint32_t
};

static_assert(sizeof(ScriptCompileContext) == 0x50, "ScriptCompileContext layout");
static_assert(offsetof(ScriptCompileContext, printsToConsole) == 0x0C, "ScriptCompileContext layout");
static_assert(offsetof(ScriptCompileContext, buffer) == 0x10, "ScriptCompileContext layout");
static_assert(offsetof(ScriptCompileContext, unk18) == 0x18, "ScriptCompileContext layout");
static_assert(offsetof(ScriptCompileContext, flags) == 0x28, "ScriptCompileContext layout");
static_assert(offsetof(ScriptCompileContext, unk30) == 0x30, "ScriptCompileContext layout");
static_assert(offsetof(ScriptCompileContext, unk4C) == 0x4C, "ScriptCompileContext layout");
