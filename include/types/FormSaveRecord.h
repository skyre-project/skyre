// name: FormSaveRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140635870
// FormSaveRecord -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct FormSaveRecord {
    unsigned char _pad_0[0x8];
    void* serializedData;                     // 08  // src: GUESS (confidence: high) (input buffer of serializedSize bytes that gets compressed)
    unsigned char _pad_10[0x4];
    uint32_t serializedSize;                  // 14  std::uint32_t  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    unsigned char _pad_18[0x8];
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x7];
    void* unk28;                              // 28
};

static_assert(sizeof(FormSaveRecord) == 0x30, "FormSaveRecord layout");
static_assert(offsetof(FormSaveRecord, serializedData) == 0x08, "FormSaveRecord layout");
static_assert(offsetof(FormSaveRecord, serializedSize) == 0x14, "FormSaveRecord layout");
static_assert(offsetof(FormSaveRecord, unk20) == 0x20, "FormSaveRecord layout");
static_assert(offsetof(FormSaveRecord, unk28) == 0x28, "FormSaveRecord layout");
