// name: StyledTextContextRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e3bf70
// StyledTextContextRecord -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct StyledTextContextRecord {
    unsigned char _pad_0[0x8];
    int32_t refCount;                         // 08  std::int32_t  // src: GUESS (confidence: high) (set to 1 at creation; the parent's same field is incremented)
    unsigned char _pad_C[0x1C];
    int32_t entryCount;                       // 28  std::int32_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    void* textBuffer;                         // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
};

static_assert(sizeof(StyledTextContextRecord) == 0x38, "StyledTextContextRecord layout");
static_assert(offsetof(StyledTextContextRecord, refCount) == 0x08, "StyledTextContextRecord layout");
static_assert(offsetof(StyledTextContextRecord, entryCount) == 0x28, "StyledTextContextRecord layout");
static_assert(offsetof(StyledTextContextRecord, textBuffer) == 0x30, "StyledTextContextRecord layout");
