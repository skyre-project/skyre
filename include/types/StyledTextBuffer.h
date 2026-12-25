// name: StyledTextBuffer  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e42840
// StyledTextBuffer -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct StyledTextBuffer {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    void* textData;                           // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    uint8_t unk20[24];                        // 20  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* startIndex;                         // 38  // src: GUESS (confidence: high) (set to the previous paragraph's end, binary searched by position)
    unsigned char _pad_40[0x4];
    uint16_t unk44;                           // 44  std::uint16_t
    unsigned char _pad_46[0x2];
};

static_assert(sizeof(StyledTextBuffer) == 0x48, "StyledTextBuffer layout");
static_assert(offsetof(StyledTextBuffer, unk00) == 0x00, "StyledTextBuffer layout");
static_assert(offsetof(StyledTextBuffer, unk08) == 0x08, "StyledTextBuffer layout");
static_assert(offsetof(StyledTextBuffer, textData) == 0x18, "StyledTextBuffer layout");
static_assert(offsetof(StyledTextBuffer, unk20) == 0x20, "StyledTextBuffer layout");
static_assert(offsetof(StyledTextBuffer, startIndex) == 0x38, "StyledTextBuffer layout");
static_assert(offsetof(StyledTextBuffer, unk44) == 0x44, "StyledTextBuffer layout");
