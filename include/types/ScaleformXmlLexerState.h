// name: ScaleformXmlLexerState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e40e40
// ScaleformXmlLexerState -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScaleformXmlLexerState {
    unsigned char _pad_0[0x8];
    int32_t tokenKind;                        // 08  std::int32_t  // src: GUESS (confidence: medium) (kind of token just read, the parser branches on it)
    unsigned char _pad_C[0x4];
    void* buffer;                             // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    void* cursor;                             // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    uint64_t inputEnd;                        // 20  std::uint64_t  // src: GUESS (confidence: medium) (read position is compared with it to stop)
    int32_t tokenType;                        // 28  std::int32_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    char currentChar;                         // 2C  // src: GUESS (confidence: medium) +0x2C (old: unk2C)
    unsigned char _pad_2D[0x3];
};

static_assert(sizeof(ScaleformXmlLexerState) == 0x30, "ScaleformXmlLexerState layout");
static_assert(offsetof(ScaleformXmlLexerState, tokenKind) == 0x08, "ScaleformXmlLexerState layout");
static_assert(offsetof(ScaleformXmlLexerState, buffer) == 0x10, "ScaleformXmlLexerState layout");
static_assert(offsetof(ScaleformXmlLexerState, cursor) == 0x18, "ScaleformXmlLexerState layout");
static_assert(offsetof(ScaleformXmlLexerState, inputEnd) == 0x20, "ScaleformXmlLexerState layout");
static_assert(offsetof(ScaleformXmlLexerState, tokenType) == 0x28, "ScaleformXmlLexerState layout");
static_assert(offsetof(ScaleformXmlLexerState, currentChar) == 0x2C, "ScaleformXmlLexerState layout");
