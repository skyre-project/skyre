// name: BSScriptBytecodeCursor  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414a31d0
// BSScriptBytecodeCursor -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScriptBytecodeCursor {
    uint32_t offset;                          // 00  std::uint32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint16_t operandSize;                     // 04  std::uint16_t  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    uint8_t opcode;                           // 06  std::uint8_t  // src: GUESS (confidence: medium) +0x6 (old: unk06)
    uint8_t flags;                            // 07  std::uint8_t  // src: GUESS (confidence: medium) +0x7 (old: unk07)
    void* data;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(BSScriptBytecodeCursor) == 0x10, "BSScriptBytecodeCursor layout");
static_assert(offsetof(BSScriptBytecodeCursor, offset) == 0x00, "BSScriptBytecodeCursor layout");
static_assert(offsetof(BSScriptBytecodeCursor, operandSize) == 0x04, "BSScriptBytecodeCursor layout");
static_assert(offsetof(BSScriptBytecodeCursor, opcode) == 0x06, "BSScriptBytecodeCursor layout");
static_assert(offsetof(BSScriptBytecodeCursor, flags) == 0x07, "BSScriptBytecodeCursor layout");
static_assert(offsetof(BSScriptBytecodeCursor, data) == 0x08, "BSScriptBytecodeCursor layout");
