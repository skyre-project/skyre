// name: ScriptStackFrameData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414a0620
// ScriptStackFrameData -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScriptStackFrameData {
    void* vtable;                             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    int32_t variableCount;                    // 38  std::int32_t  // src: GUESS (confidence: high) (constructor argument; that many frame variable slots are initialised in a loop)
    uint8_t unk3C;                            // 3C  std::uint8_t
    unsigned char _pad_3D[0x3];
};

static_assert(sizeof(ScriptStackFrameData) == 0x40, "ScriptStackFrameData layout");
static_assert(offsetof(ScriptStackFrameData, vtable) == 0x00, "ScriptStackFrameData layout");
static_assert(offsetof(ScriptStackFrameData, unk08) == 0x08, "ScriptStackFrameData layout");
static_assert(offsetof(ScriptStackFrameData, unk10) == 0x10, "ScriptStackFrameData layout");
static_assert(offsetof(ScriptStackFrameData, unk18) == 0x18, "ScriptStackFrameData layout");
static_assert(offsetof(ScriptStackFrameData, unk20) == 0x20, "ScriptStackFrameData layout");
static_assert(offsetof(ScriptStackFrameData, unk28) == 0x28, "ScriptStackFrameData layout");
static_assert(offsetof(ScriptStackFrameData, unk30) == 0x30, "ScriptStackFrameData layout");
static_assert(offsetof(ScriptStackFrameData, variableCount) == 0x38, "ScriptStackFrameData layout");
static_assert(offsetof(ScriptStackFrameData, unk3C) == 0x3C, "ScriptStackFrameData layout");
